/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_checkparam_1007d0a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "cmd_parse_option_index_1007b6a0.h"

uint32_t cmd_checkparam(unsigned char *self, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(cmd_parse_option_index((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0x1047d4c4u, 0u));
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        esi = t1;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        edi = t2;
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1007a1c0u)(esi, 1u, 0u, 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_1007d0ef;
    }
    eax = t6;
    edx = t8;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u) goto L_1007d0e8;
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t9 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), &pnx_callee_edx);
    t10 = in_ecx;
    t11 = machine_edx;
    if (t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_1007d0ef;
    }
    edx = t11;
L_1007d0e8: ;
    *out_edx = edx;
    return -arg3;
L_1007d0ef: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101347b0u)(t12, 1u, 2u);
    t13 = machine_edx;
    *out_edx = t13;
    return arg3;
    return eax;
}
