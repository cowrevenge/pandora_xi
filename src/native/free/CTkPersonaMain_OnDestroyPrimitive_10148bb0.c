/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_OnDestroyPrimitive_10148bb0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkPersonaMain_menu_btlskill_10148ac0.h"

void CTkPersonaMain_OnDestroyPrimitive(uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f818u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103715d0u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_esi = esi;
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_edx = edx; { *out_eax = (CTkPersonaMain_menu_btlskill((pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx), pnx_callee_eax); return; } }
    return;
}
