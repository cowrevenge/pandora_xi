/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft_101ac4e0.c"

void cow_fn_101ac4e0(Guest* g)
{
    struct FsPhraseConstructor *self = XI_CAST(struct FsPhraseConstructor *, g->ecx);
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft(self, in_ebx, in_edi, in_edx, in_esi, &out_eax_v);
    g->eax = out_eax_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101ac4e0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101ac4e0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
