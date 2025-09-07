ll partition(vector<ll> &a, ll l, ll h) {
  ll i = l - 1, pivot = a[h];

  for (ll j = l; j < h; j++) {
    if (a[j] <= pivot) {
      i++;
      swap(a[j], a[i]);
    }
  }

  i++;
  swap(a[h], a[i]);
  return i;
}

void quick_sort(vector<ll> &a, ll l, ll h) {
  if (l < h) {
    ll pivIdx = partition(a, l, h);

    quick_sort(a, l, pivIdx - 1);
    quick_sort(a, pivIdx + 1, h);
  }
}
