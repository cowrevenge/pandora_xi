/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "MenuPanels_DrawPanelForActor_1021f410.c"

void cow_lift_1021f410(Guest* g, CowU32 param_1)
{
    /* params arrive from the adapter: param_1 */
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_ecx = g->ecx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    MenuPanels_DrawPanelForActor(param_1, in_ebp, in_ebx, in_ecx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: thiscall/fastcall(ecx), cdecl, 1 parameter(s), cleanup 0 bytes.
   Frame, pops and cleanup read back off the entry's generated body: 2 push(es) [esi, edi], frame pointer no, 0 locals, pops [edi, esi], ret 0.
   Arguments: 1 register argument(s) [ecx], 0 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move, so their position cannot change what they see - and the prologue below
   may name one of them, because an entry that loads its argument into eax before storing it returns that
   argument in eax and the lift has to say so. */
void cow_adapter_1021f410(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = g->ecx;   /* ecx argument */
    g->eax = rd32(COW_IMG(0x104dfd98u));   /* 0x1021f410: the value the entry loaded and the decompiler dropped */
    g->esp -= 4u; wr32(g->esp, g->esi); /* 0x1021f415: push esi */
    g->esp -= 4u; wr32(g->esp, g->edi); /* 0x1021f416: push edi */
    g->edi = g->ecx;   /* 0x1021f417: the value the entry loaded and the decompiler dropped */
    cow_lift_1021f410(g, param_1);

    { uint32_t v = rd32(g->esp); g->esp += 4u; g->edi = v; } /* pop edi */
    { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; } /* pop esi */
    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
