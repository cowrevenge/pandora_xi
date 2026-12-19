/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "WeatherRes_IsTimeKeyName_10189bd0.c"

void cow_lift_10189bd0(Guest* g, int32_t param_1)
{
    /* params arrive from the adapter: param_1 */
    uint32_t out_eax_v = g->eax;
    WeatherRes_IsTimeKeyName(param_1, &out_eax_v);
    g->eax = out_eax_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: stdcall, 1 parameter(s), cleanup 4 bytes.
   Frame, pops and cleanup read back off the entry's generated body: 0 push(es) [-], frame pointer no, 0 locals, pops [-], ret 4.
   Arguments: 0 register argument(s) [-], 1 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move, so their position cannot change what they see - and the prologue below
   may name one of them, because an entry that loads its argument into eax before storing it returns that
   argument in eax and the lift has to say so. */
void cow_adapter_10189bd0(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));
    const CowU32 cow_in_edi = g->edi;   /* edi as the entry was called with */
    g->ecx = param_1;   /* 0x10189bd0: the value the entry loaded and the decompiler dropped */
    g->esp -= 4u; wr32(g->esp, g->edi); /* 0x10189bd4: push edi */
    { g->eax = (g->eax & 0xFFFFFF00u) | (uint8_t)(0x1u); }   /* 0x10189bd5: register eax, replayed as the entry ran it */
    { uint32_t A = (uint32_t)(g->ecx + 0x20u); g->edi = (uint32_t)(rd32(A)); }   /* 0x10189bd7: register edi, replayed as the entry ran it */
    { uint32_t A = (uint32_t)(g->ecx + 0x28u); g->ecx = (uint32_t)(rd32(A)); }   /* 0x10189bda: register ecx, replayed as the entry ran it */
    cow_lift_10189bd0(g, param_1);

    g->edi = cow_in_edi;   /* every ret of the entry hands edi back as it got it */
    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
