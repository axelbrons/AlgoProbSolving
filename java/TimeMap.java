import java.util.HashMap;
import java.util.Map;
import java.util.SortedMap;
import java.util.TreeMap;

public class TimeMap {
    private Map<String, TreeMap<Integer,String>> map;

    public TimeMap() {
        map = new HashMap<>();
    }

    public void set(String key, String value, int timestamp) {
        map.put(key,{value,timestamp})
    }

    public String get(String key, int timestamp) {

    }
}
