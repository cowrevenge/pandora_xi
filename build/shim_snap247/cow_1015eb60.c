/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "NpcChoiceListMenu_close_1015eb60.c"

void cow_fn_1015eb60(Guest* g, uint32_t sp0)
{
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    NpcChoiceListMenu_close(arg_0x4);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1015eb60(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_1015eb60(g, sp0);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);   /* ret 4 from the tail-called target */
}
/* COW_ADAPTER END */
