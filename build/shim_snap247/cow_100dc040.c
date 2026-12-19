/* generated shim: the vendor adapter is the Guest marshalling half of this entry */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "cow_net_clock_ms_since_frame_100dc040.c"

/* COW_ADAPTER BEGIN - no arguments and a bare `ret`: rt_return's pop of 0 does the esp += 4 the
   generated body's own `ret` does. The readability gate skips this block. */
void cow_adapter_100dc040(Guest* g)
{
    const uint32_t eax = cow_net_clock_ms_since_frame();
    rt_return(g, eax, 0);
}
/* COW_ADAPTER END */
