import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.util.ArrayList;
import java.util.PriorityQueue;
import java.util.StringTokenizer;

public class ShortestRoutesI {
  public static void main(String[] args) throws IOException{
    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
    StringTokenizer st = new StringTokenizer(br.readLine());
    
    int m, n;
    m = Integer.parseInt(st.nextToken());
    n = Integer.parseInt(st.nextToken());
    
    ArrayList<ArrayList<int[]>> adj = new ArrayList<>();
    for (int i=0;i<=m;i++) {
      adj.add(new ArrayList<int[]>());
    }

    for(int i=0;i<n; i++) {
      int u, v, w;
      st = new StringTokenizer(br.readLine());
      u = Integer.parseInt(st.nextToken());
      v = Integer.parseInt(st.nextToken());
      w = Integer.parseInt(st.nextToken());
      adj.get(u).add(new int[]{v, w});
    }

    PriorityQueue<long[]> pq = new PriorityQueue<>((a, b) -> {
      if(a[1] <= b[1]) {
        return -1;
      }
      return 1;
    });

    long[] dist = new long[m+1];
    for (int i=0;i<=m;i++) {
      dist[i] = Long.MAX_VALUE;
    }
    dist[1] = 0L;

    pq.add(new long[]{1, 0});

    while(!pq.isEmpty()) {
      long[] val = pq.poll();
      int src = (int)val[0];
      if (dist[src] < val[1]) {
        continue;
      }
      
      for(int[] arr : adj.get(src)) {
        int v = arr[0];
        long d = arr[1];
        if (d+val[1] < dist[v]) {
          dist[v] = d+val[1];
          pq.add(new long[]{v, dist[v]});
        }
      }
    }

    for (int i=1;i<=m;i++) {
      bw.write(dist[i]+" ");
    }
    bw.flush();
    bw.close();
    br.close();
  }
}
