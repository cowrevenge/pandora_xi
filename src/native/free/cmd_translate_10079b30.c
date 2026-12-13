/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_translate_10079b30.h"
#include "cmd_translate_inner_step_10079c10.h"
#include "send_0x02B_translate_100ec2a0.h"

uint32_t cmd_translate(unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) == 2u) goto L_10079ba1;
    eax = (XI_GLOBAL(uint32_t, 0x1047d490u)) - 2u;
    if (eax == 1u) goto L_10079b46;
    return -arg3;
L_10079b46: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8))) + (1)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8))) + (1)));
        t4 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t5 = cmd_translate_inner_step(XI_CAST(unsigned char *, ecx), t4, eax, ecx, t4, t4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t6 = machine_edx;
        t7 = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8))) + (1));
        t8 = (XI_GLOBAL(uint32_t, 0x103551e0u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t9 = cmd_translate_inner_step(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (8))), t7, t8, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), t7, t7, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t10 = machine_edx;
        eax = t9;
        edx = t10;
        esi = t5;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
            esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
            esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            if (esi == 2u) goto L_10079b6f;
            if (esi != 3u) goto L_10079b74;
L_10079b6f: ;
            esi = 1u;
        }
L_10079b74: ;
        t1 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t2 = cmd_translate_inner_step(XI_CAST(unsigned char *, t1), t1, eax, t1, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
L_10079bdc: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = edx;
    t13 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = send_0x02B_translate(XI_CAST(unsigned char *, esi), t12, eax, 0x10079d40u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t15 = machine_edx;
    if ((uint8_t)t14 != 0u)
    {
        eax = arg3;
        edx = t15;
    }
    else
    {
        edx = t15;
        eax = -arg3;
    }
    *out_edx = edx;
    return eax;
L_10079ba1: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u;
        ecx = t11;
        edx = t11;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u;
        ecx = t11;
        edx = t11;
        if (ecx == 2u) goto L_10079bc0;
        if (ecx != 3u) goto L_10079bc5;
L_10079bc0: ;
        ecx = 1u;
    }
L_10079bc5: ;
    if (eax == 0u)
    {
        esi = ecx;
    }
    else
    {
        esi = ecx;
        if (edx == 2u) goto L_10079bd5;
        if (edx != 3u) goto L_10079bda;
L_10079bd5: ;
        edx = 1u;
    }
L_10079bda: ;
    eax = edx;
    goto L_10079bdc;
    return eax;
}
