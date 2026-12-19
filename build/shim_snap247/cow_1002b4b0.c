/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CYyModel_Constructor_1002b4b0.c"

void cow_lift_1002b4b0(Guest* g, CowU32 param_1)
{
    /* params arrive from the adapter: param_1 */
    const uint32_t in_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    CYyModel_Constructor(param_1, in_esi, &out_eax_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: thiscall/fastcall(ecx), cdecl, 1 parameter(s), cleanup 0 bytes.
   Frame, pops and cleanup read back off the entry's generated body: 1 push(es) [esi], frame pointer no, 0 locals, pops [esi], ret 0.
   Arguments: 1 register argument(s) [ecx], 0 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move, so their position cannot change what they see - and the prologue below
   may name one of them, because an entry that loads its argument into eax before storing it returns that
   argument in eax and the lift has to say so. */
void cow_adapter_1002b4b0(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = g->ecx;   /* ecx argument */
    const CowU32 cow_in_esi = g->esi;   /* esi as the entry was called with */
    g->esp -= 4u; wr32(g->esp, g->esi); /* 0x1002b4b0: push esi */
    g->esi = g->ecx;   /* 0x1002b4b1: the value the entry loaded and the decompiler dropped */
    { g->ecx = (uint32_t)((uint32_t)(g->esi + 0x48u)); }   /* 0x1002b4b3: register ecx, replayed as the entry ran it */
    cow_lift_1002b4b0(g, param_1);

    { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; } /* pop esi */
    g->ecx = (CowU32)(0u);   /* the entry left ecx here on its way to the ret */
    g->esi = cow_in_esi;   /* every ret of the entry hands esi back as it got it */
    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
