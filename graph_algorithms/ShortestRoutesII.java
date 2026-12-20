import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.util.StringTokenizer;
import java.io.IOException;

public class ShortestRoutesII {

  public static void main(String[] args) throws IOException{
    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
    StringTokenizer st = new StringTokenizer(br.readLine());
    long INF = Long.MAX_VALUE;
    int m, n, q;
    m = Integer.parseInt(st.nextToken());
    n = Integer.parseInt(st.nextToken());
    q = Integer.parseInt(st.nextToken());

    long[][] mem = new long[m+1][m+1];
    for(int i=0;i<=m;i++) {
      for(int j=i;j<=m;j++) {
        mem[i][j] = INF;
        if (i == j) {
          mem[i][j] = 0;
        }
        mem[j][i] = mem[i][j];
      }
    }

    for(int i=0;i<n;i++) {
      int u, v, w;
      st = new StringTokenizer(br.readLine());
      u = Integer.parseInt(st.nextToken());
      v = Integer.parseInt(st.nextToken());
      w = Integer.parseInt(st.nextToken());
      mem[u][v] = Math.min(mem[u][v], w);
      mem[v][u] = Math.min(mem[v][u], w);
    }

    for(int k=1;k<=m;k++) {
      for(int i=1;i<=m;i++) {
        for(int j=i;j<=m;j++) {
          if (mem[i][k] < INF && mem[k][j] < INF) {
            mem[i][j] = Math.min(mem[i][j], mem[i][k]+mem[k][j]);
            mem[j][i] = mem[i][j];
          }
        }
      }
    }

    for(int i=0;i<q;i++) {
      int u, v;
      st = new StringTokenizer(br.readLine());
      u = Integer.parseInt(st.nextToken());
      v = Integer.parseInt(st.nextToken());
      if(mem[u][v] == INF) {
        bw.write("-1\n");
      } else {
        bw.write(mem[u][v]+"\n");
      }
    }
    //bw.flush();
    bw.close();
    br.close();
  }
}