/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "KaHelpMes_ClearHelpMes_102211b0.c"

void cow_lift_102211b0(Guest* g, CowU32 param_1, CowU32 param_2)
{
    /* params arrive from the adapter: param_1, param_2 */
    const uint32_t in_cf = g->cf;
    const uint32_t in_df = g->df;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    uint32_t out_edx_v = g->edx;
    KaHelpMes_ClearHelpMes(param_1, param_2, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: thiscall/fastcall(ecx), stdcall, 2 parameter(s), cleanup 4 bytes.
   Frame, pops and cleanup read back off the entry's generated body: 2 push(es) [esi, edi], frame pointer no, 0 locals, pops [edi, esi], ret 4.
   Arguments: 1 register argument(s) [ecx], 1 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move, so their position cannot change what they see - and the prologue below
   may name one of them, because an entry that loads its argument into eax before storing it returns that
   argument in eax and the lift has to say so. */
void cow_adapter_102211b0(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = g->ecx;   /* ecx argument */
    CowU32 param_2 = rd32((uint32_t)(sp0 + 4u + 0x0u));
    g->eax = param_2;   /* 0x102211b0: the value the entry loaded and the decompiler dropped */
    g->edx = g->ecx;   /* 0x102211b4: the value the entry loaded and the decompiler dropped */
    g->esp -= 4u; wr32(g->esp, g->esi); /* 0x102211b6: push esi */
    g->esp -= 4u; wr32(g->esp, g->edi); /* 0x102211b7: push edi */
    { g->ecx = (uint32_t)((uint32_t)(g->eax + g->eax * 4)); }   /* 0x102211b8: register ecx, replayed as the entry ran it */
    { g->ecx = (uint32_t)((uint32_t)(g->ecx + g->ecx * 4)); }   /* 0x102211bb: register ecx, replayed as the entry ran it */
    { g->ecx = (uint32_t)((uint32_t)(g->eax + g->ecx * 4)); }   /* 0x102211be: register ecx, replayed as the entry ran it */
    { uint32_t a = g->eax; uint32_t b = (uint32_t)g->edx; uint32_t r = (uint32_t)(a + b); g->eax = (uint32_t)(r); }   /* 0x102211c1: register eax, replayed as the entry ran it */
    { g->esi = (uint32_t)((uint32_t)(g->eax + g->ecx * 2 + 0x74u)); }   /* 0x102211c3: register esi, replayed as the entry ran it */
    { uint32_t a = g->ecx; uint32_t b = (uint32_t)0xFFFFFFFFu; uint32_t r = (uint32_t)(a | b); g->ecx = (uint32_t)(r); }   /* 0x102211c7: register ecx, replayed as the entry ran it */
    g->edi = g->esi;   /* 0x102211ca: the value the entry loaded and the decompiler dropped */
    g->eax = 0u;   /* 0x102211cc: the value the entry loaded and the decompiler dropped */
    cow_lift_102211b0(g, param_1, param_2);

    { uint32_t v = rd32(g->esp); g->esp += 4u; g->edi = v; } /* pop edi */
    { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; } /* pop esi */
    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
