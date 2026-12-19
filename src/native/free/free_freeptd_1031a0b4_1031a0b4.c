/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a0b4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_freeptd_1031a0b4_1031a0b4.h"
#include "fn_10312eed_10312eed.h"

void free_freeptd_1031a0b4(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x103d0900u)) != 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d0900u));
        if (arg1 != 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            esi = arg1;
            goto L_1031a0d8;
        }
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329278u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            goto L_1031a144;
        }
        ecx = t2;
        edx = t3;
        esi = t1;
L_1031a0d8: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, (*out_eax), 0u, 0u, ecx, 0u, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_edx);
            ecx = eax;
            edx = t4;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, (*out_eax), 0u, 0u, ecx, 0u, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            ecx = eax;
            edx = t5;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, (*out_eax), 0u, 0u, ecx, 0u, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            ecx = eax;
            edx = t6;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (56)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, (*out_eax), 0u, 0u, ecx, 0u, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t7 = (*out_edx);
            ecx = eax;
            edx = t7;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (64)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, (*out_eax), 0u, 0u, ecx, 0u, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            ecx = eax;
            edx = t8;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (68)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, (*out_eax), 0u, 0u, ecx, 0u, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            ecx = eax;
            edx = t9;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (80)) == 0x103d2e08u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t10 = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, (*out_eax), 0u, 0u, ecx, 0u, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t11 = (*out_edx);
            ecx = eax;
            eax = t10;
            edx = t11;
        }
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t12 = (fn_10312eed(XI_CAST(unsigned char *, ecx), esi, (*out_eax), 0u, 0u, ecx, 0u, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        eax = t12;
        ecx = esi;
        edx = t13;
L_1031a144: ;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032927cu))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0900u))), 0u);
    }
    return;
}
