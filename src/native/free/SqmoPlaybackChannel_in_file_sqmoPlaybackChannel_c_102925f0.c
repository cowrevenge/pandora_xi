/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102925f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c_102925f0.h"
#include "sqMemFree_10276110.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (85)) == 0u)
        {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (85)));
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) - 1u) < 0)
            {
                edx = in_edx;
                goto L_10292662;
            }
            edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) - 1u;
L_10292650: ;
            t9 = edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            *out_ecx = ecx;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall(0x10292720u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if ((int32_t)(edi - 1u) >= 0)
            {
                ecx = t11;
                edi = edi - 1u;
                goto L_10292650;
            }
            edx = t12;
L_10292662: ;
            t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            *out_ecx = t13;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            sqMemFree(t13, 0x103bb254u, 0x168u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            ecx = t14;
            edx = t15;
        }
        else
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4));
            *out_ecx = t1;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            sqMemFree(t1, 0x103bb254u, 0x160u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_ecx);
            t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (0));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
            sqMemFree(t3, 0x103bb254u, 0x161u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            *out_ecx = t6;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
            sqMemFree(t6, 0x103bb254u, 0x162u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, arg1) + (85), (uint8_t)(0u));
            ecx = t7;
            edx = t8;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(eax, 0x103bb254u, 0x16du, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(eax, 0x103bb254u, 0x170u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(eax, 0x103bb254u, 0x173u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(eax, 0x103bb254u, 0x176u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(eax, 0x103bb254u, 0x179u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (80)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(esi, 0x103bb254u, 0x17cu, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    return;
}
