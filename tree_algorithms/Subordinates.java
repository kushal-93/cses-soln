import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.util.ArrayList;
import java.util.StringTokenizer;
 
public class Subordinates {
  
  public static void main(String[] args) throws IOException {
    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
 
    StringTokenizer st = new StringTokenizer(br.readLine());
    int n = Integer.parseInt(st.nextToken());
    ArrayList<ArrayList<Integer>> adj = new ArrayList<>();
    for(int i=0;i<=n;i++) {
      adj.add(new ArrayList<Integer>());
    }
    st = new StringTokenizer(br.readLine());
    
    for(int i=2;i<=n; i++) {
      int p = Integer.parseInt(st.nextToken());
      adj.get(p).add(i);
    }
    int[] subs = new int[n+1];
 
    dfs(adj, subs, 1);
 
    for(int i=1;i<=n;i++) {
      bw.write(subs[i]+" ");
    }
    bw.flush();
    bw.close();
    br.close();
  }
 
  static int dfs(ArrayList<ArrayList<Integer>> adj, int[] subs, int node) {
    int cc = 0;
    for(int c : adj.get(node)) {
      cc += dfs(adj, subs, c);
    }
    subs[node] = cc;
    return cc+1;
  }
}