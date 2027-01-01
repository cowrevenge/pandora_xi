/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101587b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_FindActiveCommand_101587b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

void TargetMenu_FindActiveCommand(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)) == 0u)
    {
        esi = param_1;
        goto L_101587df;
    }
    esi = param_1;
L_101587bc: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); t3 = CTkInputCtrl_fn_10123a70(t1, t1, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), t2, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    eax = t3;
    if ((uint8_t)eax == 1u) goto L_101587df;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) != 0u)
    {
        esi = esi + 0x10u;
        goto L_101587bc;
    }
    esi = esi + 0x10u;
L_101587df: ;
    reg_esi = in_esi;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)); return; }
}
