/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMsgWinData_fn_101d29c0_101d29c0.c"

void cow_lift_101d29c0(Guest* g, CowU32 param_1, CowU32 param_2)
{
    /* params arrive from the adapter: param_1, param_2 */
    uint32_t out_eax_v = g->eax;
    CTkMsgWinData_fn_101d29c0(param_1, param_2, &out_eax_v);
    g->eax = out_eax_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: cdecl, 2 parameter(s), cleanup 0 bytes.
   Frame, pops and cleanup read back off the entry's generated body: 0 push(es) [-], frame pointer no, 0 locals, pops [-], ret 0.
   Arguments: 0 register argument(s) [-], 2 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move, so their position cannot change what they see - and the prologue below
   may name one of them, because an entry that loads its argument into eax before storing it returns that
   argument in eax and the lift has to say so. */
void cow_adapter_101d29c0(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));
    CowU32 param_2 = rd32((uint32_t)(sp0 + 4u + 0x4u));
    g->eax = rd32(COW_IMG(0x10663188u));   /* 0x101d29c0: the value the entry loaded and the decompiler dropped */
    g->ecx = param_1;   /* 0x101d29c5: the value the entry loaded and the decompiler dropped */
    g->edx = param_2;   /* 0x101d29c9: the value the entry loaded and the decompiler dropped */
    { uint32_t a = g->eax; uint32_t b = (uint32_t)g->ecx; uint32_t r = (uint32_t)(a & b); g->eax = (uint32_t)(r); }   /* 0x101d29cd: register eax, replayed as the entry ran it */
    g->ecx = rd32(COW_IMG(0x1066318cu));   /* 0x101d29cf: the value the entry loaded and the decompiler dropped */
    { uint32_t a = g->ecx; uint32_t b = (uint32_t)g->edx; uint32_t r = (uint32_t)(a & b); g->ecx = (uint32_t)(r); }   /* 0x101d29d5: register ecx, replayed as the entry ran it */
    { uint32_t a = g->eax; uint32_t b = (uint32_t)g->ecx; uint32_t r = (uint32_t)(a | b); g->eax = (uint32_t)(r); }   /* 0x101d29d7: register eax, replayed as the entry ran it */
    cow_lift_101d29c0(g, param_1, param_2);

    g->edx = (CowU32)(param_2);   /* what edx holds at every ret of the entry */
    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
