/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013cba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_UpdateItemInfoLines_1013cba0.h"
#include "CTkItemInfo_count_page_rows_1013cb30.h"
#include "CTkItemInfo_flip_page_1013c220.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"

void CTkItemCtrl_UpdateItemInfoLines(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld16(self + (36)) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (36));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)((uint16_t)eax);
        t2 = machine_edx;
        xi_st32(self + (28), (uint32_t)(t1));
        t3 = xi_ld32(self + (832));
        *out_edx = t2;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1013d790u)(t3);
        t4 = machine_edx;
        edx = t4;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (36));
        xi_st32(self + (28), (uint32_t)(0u));
        xi_st8(self + (828), (uint8_t)((uint8_t)eax));
        edx = in_edx;
    }
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld8(self + (836));
    }
    else
    {
        eax = xi_ld8(self + (836));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = ((uint32_t (*)(void))(uintptr_t)0x1013cad0u)();
        t6 = machine_edx;
        *out_edx = t6;
        t7 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), t5, &pnx_callee_eax), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        if ((uint8_t)t7 != 0u)
        {
            edx = t9;
        }
        else
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t10 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x18u, 1u, 0xffffffffu);
            t11 = machine_edx;
            if ((uint8_t)t10 != 0u)
            {
                eax = t10;
                edx = t11;
                goto L_1013cc26;
            }
            eax = t10;
            if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (96)) >> 2u & 1u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (96)) >> 2u;
                goto L_1013cc2d;
            }
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (96)) >> 2u;
L_1013cc26: ;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkItemInfo_flip_page((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx), 0u);
            t12 = machine_edx;
            edx = t12;
        }
L_1013cc2d: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = (uint32_t)(uintptr_t)(CTkItemInfo_count_page_rows((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t14 = machine_edx;
        if ((int32_t)t13 >= (int32_t)xi_ld8(self + (836)))
        {
            eax = t13;
            edx = t14;
        }
        else
        {
            ecx = xi_ld8(self + (836));
            edx = t14;
            eax = ecx;
        }
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1013c180u)(eax);
    return;
}
