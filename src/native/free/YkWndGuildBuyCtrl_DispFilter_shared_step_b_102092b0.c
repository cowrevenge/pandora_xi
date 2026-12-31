/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102092b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_b_102092b0.h"
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step_100fcc50.h"

uint32_t YkWndGuildBuyCtrl_DispFilter_shared_step_b(uint32_t in_eax, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((uint16_t)arg_0x4 >= 0x100u)
    {
        eax = in_eax;
        goto L_102092fb;
    }
    ecx = arg_0x4;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
        goto L_102092fb;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) != 0x12u)
    {
        eax = (eax & 0xffffff00u) | 0x12u;
        goto L_102092da;
    }
    arg_0x4 = (uint32_t)(0u);
L_102092e6: ;
    t1 = arg_0x4;
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(0u, t1, 0x1202u, ecx, eax, ecx, in_esi, in_of, in_pf, in_sf, in_zf, eax, (pnx_sp0_src - 0x14u), &pnx_callee_esi);
    return t2;
L_102092da: ;
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) != (uint8_t)eax) goto L_102092fb;
    arg_0x4 = (uint32_t)(1u);
    goto L_102092e6;
L_102092fb: ;
    return eax & 0xffffff00u;
    return eax;
}
