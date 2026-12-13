/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_target_1007a150.h"
#include "CKaTarget_CheckValidChar_10157c60.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

uint32_t cmd_target(uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = YkMyroom_fn_101cbdf0(1u, in_eax);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_1007a1b1;
    }
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    t4 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1007a1c0u)(t3, 1u, 0u, 0u);
    t6 = machine_edx;
    if (t5 != 0u)
    {
        eax = t5;
        goto L_1007a18f;
    }
    eax = t5;
    edx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkInputCtrl_ClearTarget((XI_GLOBAL(uint32_t, 0x1057876cu)), eax, edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return arg3;
L_1007a18f: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = t8;
    }
    else
    {
        edx = t8;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        CKaTarget_CheckValidChar(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), t9, edx, 1u, 0u);
        t10 = machine_edx;
        edx = t10;
    }
L_1007a1b1: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
