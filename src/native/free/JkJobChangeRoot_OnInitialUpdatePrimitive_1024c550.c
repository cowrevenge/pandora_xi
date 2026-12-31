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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (116));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    xi_st32(self + (28), (uint32_t)(1u));
    xi_st32(self + (32), (uint32_t)(0u));
    if (t1 != 0u)
    {
        eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t1;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
        t2 = Scene_GetTableValue(1u, in_edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        *out_edx = t3;
        t4 = YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t2, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebp, edi, in_esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        t6 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        xi_st32(self + (116), (uint32_t)(t6));
        *out_edx = t5;
        t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        t8 = (YmResource_AddRef(t7, t6, t7, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t11 = (get_font_by_index(6u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    xi_st32(self + (36), (uint32_t)(0x10u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    eax = t11;
    ecx = 0u;
L_1024c5b7: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)))) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        xi_st32(XI_PTRP(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
        xi_st32(self + (36), (uint32_t)(ecx));
        ecx = 0x10u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        xi_st32(XI_PTRP(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(edx));
    }
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_1024c5b7;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t12 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t12) + (105), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10388cc8u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    *out_eax = t12;
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388cc8u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10388cc8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    xi_st8(XI_PTR(unsigned char *, t15) + (64), (uint8_t)(1u));
    *out_ecx = t14;
    *out_edx = t15;
    t16 = (gcZoneNameGet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (gcMyroomDancerGet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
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
            t22 = xi_ld16(XI_PTR(unsigned char *, eax) + (60));
            xi_st16(XI_PTR(unsigned char *, t21) + (68), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (56))));
            xi_st32(XI_PTR(unsigned char *, t21) + (72), (uint32_t)(edi));
            xi_st16(XI_PTR(unsigned char *, t21) + (70), (uint16_t)((uint16_t)t22));
            xi_st8(XI_PTR(unsigned char *, t21) + (66), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, t21) + (65), (uint8_t)(0u));
        }
        t23 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
        XI_GLOBAL(uint32_t, 0x10669138u) = (uint32_t)(t23);
;
        t24 = xi_ld8(XI_PTR(unsigned char *, eax) + (7));
        t25 = (XI_GLOBAL(uint32_t, 0x105783ecu));
        XI_GLOBAL(uint32_t, 0x1066913cu) = (uint32_t)(t24);
;
        if (t25 == 0u)
        {
            edx = t24;
        }
        else
        {
            eax = t25;
            ecx = t23;
            edx = t24;
            xi_st8(XI_PTR(unsigned char *, eax) + (24), (uint8_t)(1u));
            xi_st8(XI_PTR(unsigned char *, eax) + (21), (uint8_t)((uint8_t)ecx));
            xi_st8(XI_PTR(unsigned char *, eax) + (22), (uint8_t)((uint8_t)edx));
        }
    }
    t26 = (XI_GLOBAL(uint32_t, 0x10578478u));
    t27 = xi_ld32(pnx_sp0 + (-16));
    xi_st8(XI_PTR(unsigned char *, t26) + (101), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t26) + (104), (uint32_t)(0x80808080u));
    if (xi_ld32(self + (28)) == 0u)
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
            pnx_esp = pnx_sp0_src - 0x10u;
            CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103718d8u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x103718d8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t28 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x105783ecu)) + (0));
            *out_edx = t28;
            t29 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x105783ecu)) + (0));
            t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (68))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x105783ecu))), 1u);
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
