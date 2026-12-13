/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dce20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMenu_ctor_101dce20.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndBazarBuyCtrl_ctor_101ddf90.h"
#include "YkWndBazarSellCtrl_ctor_101de6b0.h"

uint32_t YkWndBazarMenu_ctor(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t3 = Allocator_Generic(0x37cu, in_eax, edx, &pnx_callee_edx);
        t4 = in_ecx;
        t5 = machine_edx;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t6 = ((uint32_t (*)(void))(uintptr_t)0x101dd000u)();
            t7 = in_ecx;
            t8 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663484u) = (uint32_t)(t6);
;
            ecx = t7;
            edx = t8;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663488u)) == 0u)
    {
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t9 = Allocator_Generic(0xe4u, in_eax, edx, &pnx_callee_edx);
        t10 = in_ecx;
        t11 = machine_edx;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t12 = (YkWndBazarBuyCtrl_ctor(XI_CAST(uint32_t *, eax)), 0u);
            t13 = in_ecx;
            t14 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663488u) = (uint32_t)(t12);
;
            ecx = t13;
            edx = t14;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066348cu)) != 0u) goto L_101dcecf;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t15 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
    t16 = machine_edx;
    if (t15 == 0u) goto L_101dcec9;
    eax = t15;
    edx = t16;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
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
