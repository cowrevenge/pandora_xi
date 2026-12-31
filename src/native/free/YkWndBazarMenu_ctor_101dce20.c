/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dce20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMenu_ctor_101dce20.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndBazarBuyCtrl_ctor_101ddf90.h"
#include "YkWndBazarMessage_ctor_101dd000.h"
#include "YkWndBazarSellCtrl_ctor_101de6b0.h"

uint32_t YkWndBazarMenu_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x10338e18u));
    if ((XI_GLOBAL(uint32_t, 0x10663484u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = Allocator_Generic(0x37cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x10663484u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t6 = (YkWndBazarMessage_ctor(eax, in_esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663484u) = (uint32_t)(t6);
;
            ecx = t7;
            edx = t8;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663488u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = Allocator_Generic(0xe4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            ecx = t10;
            edx = t11;
            XI_GLOBAL(uint32_t, 0x10663488u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t9;
            edx = t11;
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t12 = (YkWndBazarBuyCtrl_ctor(XI_CAST(uint32_t *, eax)), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663488u) = (uint32_t)(t12);
;
            ecx = t13;
            edx = t14;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066348cu)) != 0u) goto L_101dcecf;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    if (t15 == 0u) goto L_101dcec9;
    eax = t15;
    edx = t16;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = (YkWndBazarSellCtrl_ctor(XI_CAST(uint32_t *, eax)), 0u);
    XI_GLOBAL(uint32_t, 0x1066348cu) = (uint32_t)(t17);
;
    XI_GLOBAL(uint32_t, 0x10663490u) = (uint32_t)(0u);
;
    return (uint32_t)(uintptr_t)(self);
L_101dcec9: ;
    XI_GLOBAL(uint32_t, 0x1066348cu) = (uint32_t)(0u);
;
L_101dcecf: ;
    XI_GLOBAL(uint32_t, 0x10663490u) = (uint32_t)(0u);
;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
