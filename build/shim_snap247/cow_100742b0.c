/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.c"

void cow_lift_100742b0(Guest* g, CowU32 param_1, int32_t param_2, int32_t param_3, CowU32 param_4, CowU32 param_5)
{
    /* params arrive from the adapter: param_1, param_2, param_3, param_4, param_5 */
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_ecx = g->ecx;
    const uint32_t in_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    XiSkeletonActor_fn_100742b0(XI_PTR(uint32_t *, param_1), XI_PTR(uint32_t *, param_2), param_3, param_4, param_5, in_eax, in_ebx, in_ecx, in_esi, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: thiscall/fastcall(ecx), stdcall, 5 parameter(s), cleanup 16 bytes.
   Frame, pops and cleanup read back off the entry's generated body: 1 push(es) [esi], frame pointer no, 0 locals, pops [esi], ret 16.
   Arguments: 1 register argument(s) [ecx], 4 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move, so their position cannot change what they see - and the prologue below
   may name one of them, because an entry that loads its argument into eax before storing it returns that
   argument in eax and the lift has to say so. */
void cow_adapter_100742b0(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = g->ecx;   /* ecx argument */
    CowU32 param_2 = rd32((uint32_t)(sp0 + 4u + 0x0u));
    CowU32 param_3 = rd32((uint32_t)(sp0 + 4u + 0x4u));
    CowU32 param_4 = rd32((uint32_t)(sp0 + 4u + 0x8u));
    CowU32 param_5 = rd32((uint32_t)(sp0 + 4u + 0xcu));
    const CowU32 cow_in_esi = g->esi;   /* esi as the entry was called with */
    g->eax = rd32(COW_IMG(0x1047d130u));   /* 0x100742b0: the value the entry loaded and the decompiler dropped */
    g->edx = param_4;   /* 0x100742b5: the value the entry loaded and the decompiler dropped */
    g->esp -= 4u; wr32(g->esp, g->esi); /* 0x100742b9: push esi */
    g->esi = g->ecx;   /* 0x100742ba: the value the entry loaded and the decompiler dropped */
    { uint32_t A = (uint32_t)(g->esp + 0xCu); g->ecx = (uint32_t)(rd32(A)); }   /* 0x100742bc: register ecx, replayed as the entry ran it */
    { { uint32_t a = g->eax; uint32_t r = (uint32_t)(a + 1u); g->eax = (uint32_t)(r); }; }   /* 0x100742c0: register eax, replayed as the entry ran it */
    cow_lift_100742b0(g, param_1, param_2, param_3, param_4, param_5);

    { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; } /* pop esi */
    g->esi = cow_in_esi;   /* every ret of the entry hands esi back as it got it */
    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 16u);
}
/* COW_ADAPTER END */
