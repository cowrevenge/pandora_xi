/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeRoot_OnInitialUpdatePrimitive_1024c550.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "gcZoneNameGet_100fc4e0.h"
#include "get_font_by_index_101c8c30.h"

uint32_t JkJobChangeRoot_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
    if (t1 != 0u)
    {
        eax = t1;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = t1;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        *out_eax = eax;
        t2 = Scene_GetTableValue(1u, in_edx, (pnx_sp0_src - 0x14u), out_edx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        *out_edx = t3;
        { pnx_callee_eax = (*out_eax); t4 = YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t2, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t5 = (*out_edx);
        t6 = xi_ld32(XI_PTR(unsigned char *, t4));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(t6));
        *out_edx = t5;
        t7 = xi_ld32(XI_PTR(unsigned char *, t6));
        t8 = (YmResource_AddRef(t7, t6, t7, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    *out_eax = eax;
    t11 = (get_font_by_index(6u, &pnx_callee_eax), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0x10u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0u));
    eax = t11;
    ecx = 0u;
L_1024c5b7: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax)))) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax))));
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(ecx));
        ecx = 0x10u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax))));
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(edx));
    }
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_1024c5b7;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t12 + 0x69u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10388cc8u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x62u), (uint8_t)(0u));
    *out_eax = t12;
    { pnx_callee_eax = (*out_eax); t13 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), 0x10388cc8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t14 = (*out_ecx);
    t15 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    xi_st8(XI_PTR(unsigned char *, t15 + 0x40u), (uint8_t)(1u));
    *out_ecx = t14;
    *out_edx = t15;
    { pnx_callee_eax = (*out_eax); t16 = (gcZoneNameGet(&pnx_callee_eax), pnx_callee_eax); }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    { pnx_callee_eax = (*out_eax); t19 = (gcMyroomDancerGet(&pnx_callee_eax), pnx_callee_eax); }
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        edi = t16;
        if (edi != 0u)
        {
            xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
            t21 = (XI_GLOBAL(uint32_t, 0x106643a8u));
            t22 = xi_ld16(XI_PTR(unsigned char *, eax + 0x3cu));
            xi_st16(XI_PTR(unsigned char *, t21 + 0x44u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 0x38u))));
            xi_st32(XI_PTR(unsigned char *, t21 + 0x48u), (uint32_t)(edi));
            xi_st16(XI_PTR(unsigned char *, t21 + 0x46u), (uint16_t)((uint16_t)t22));
            xi_st8(XI_PTR(unsigned char *, t21 + 0x42u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, t21 + 0x41u), (uint8_t)(0u));
        }
        t23 = xi_ld8(XI_PTR(unsigned char *, eax + 4u));
        XI_GLOBAL(uint32_t, 0x10669138u) = (uint32_t)(t23);
        t24 = xi_ld8(XI_PTR(unsigned char *, eax + 7u));
        t25 = (XI_GLOBAL(uint32_t, 0x105783ecu));
        XI_GLOBAL(uint32_t, 0x1066913cu) = (uint32_t)(t24);
        if (t25 == 0u)
        {
            edx = t24;
        }
        else
        {
            eax = t25;
            ecx = t23;
            edx = t24;
            xi_st8(XI_PTR(unsigned char *, eax + 0x18u), (uint8_t)(1u));
            xi_st8(XI_PTR(unsigned char *, eax + 0x15u), (uint8_t)((uint8_t)ecx));
            xi_st8(XI_PTR(unsigned char *, eax + 0x16u), (uint8_t)((uint8_t)edx));
        }
    }
    t26 = (XI_GLOBAL(uint32_t, 0x10578478u));
    t27 = xi_ld32(pnx_sp0 + (-16));
    xi_st8(XI_PTR(unsigned char *, t26 + 0x65u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t26 + 0x68u), (uint32_t)(0x80808080u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        eax = t26;
        edi = t27;
    }
    else
    {
        eax = t26;
        edi = t27;
        if ((XI_GLOBAL(uint32_t, 0x105783ecu)) != 0u)
        {
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103718d8u));
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), 0x103718d8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t28 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu))));
            *out_edx = t28;
            t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu))));
            t30 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t29 + 0x44u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x105783ecu)), 0u, 1u, 1u);
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
