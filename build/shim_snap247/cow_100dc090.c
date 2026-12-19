/* generated shim: the vendor adapter is the Guest marshalling half of this entry */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "cow_net_clock_ms_accum_100dc090.c"

/* COW_ADAPTER BEGIN - no arguments and a bare `ret`. The readability gate skips this block. */
void cow_adapter_100dc090(Guest* g)
{
    const uint32_t eax = cow_net_clock_ms_accum();
    rt_return(g, eax, 0);
}
/* COW_ADAPTER END */
