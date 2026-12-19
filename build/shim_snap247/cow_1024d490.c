/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "StAvatar_RegisterTriggers_1024d490.c"

void cow_lift_1024d490(Guest* g, CowU32 param_1, CowU32 param_2)
{
    /* params arrive from the adapter: param_1, param_2 */
    const uint32_t in_eax = g->eax;
    const uint32_t in_esi = g->esi;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    StAvatar_RegisterTriggers(param_1, param_2, in_eax, in_esi, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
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
void cow_adapter_1024d490(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));
    CowU32 param_2 = rd32((uint32_t)(sp0 + 4u + 0x4u));
    g->eax = param_2;   /* 0x1024d490: the value the entry loaded and the decompiler dropped */
    g->edx = param_1;   /* 0x1024d494: the value the entry loaded and the decompiler dropped */
    { uint32_t a = g->edx; uint32_t b = (uint32_t)0x240u; uint32_t r = (uint32_t)(a + b); g->edx = (uint32_t)(r); }   /* 0x1024d498: register edx, replayed as the entry ran it */
    { g->ecx = (uint32_t)((uint32_t)(g->eax + 0x7BF8u)); }   /* 0x1024d49e: register ecx, replayed as the entry ran it */
    { uint32_t a = g->eax; uint32_t b = (uint32_t)0x7BF0u; uint32_t r = (uint32_t)(a + b); g->eax = (uint32_t)(r); }   /* 0x1024d4a4: register eax, replayed as the entry ran it */
    cow_lift_1024d490(g, param_1, param_2);


    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
