/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a70a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_step_get_set_entry_101a70a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_get_set_entry_101a8960.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void EquipSetMenuSubA_OnKeyDown_step_get_set_entry(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
        t2 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
        t3 = (in_edx & 0xffffff00u) | t2;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
        xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t1));
        xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
        xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
        *out_eax = (eax & 0xffffff00u) | t1;
        *out_edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t5 = EquipSetMenu_get_set_entry(XI_CAST(unsigned char *, t4), t3);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0u)
        {
            ecx = t6;
            edx = t7;
            xi_st8(pnx_sp0 + (-16), (uint8_t)(0u));
        }
        else
        {
            eax = t5;
            edx = t7;
            t8 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
            *out_eax = t8;
            t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            t10 = EquipSetMenu_get_set_entry(XI_CAST(unsigned char *, t9), t8);
            t11 = (*out_ecx);
            eax = t10;
            ecx = t11;
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
L_101a70f1: ;
            t12 = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t12));
            if ((uint8_t)t12 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t12;
                edx = edx + 1u;
                goto L_101a70f1;
            }
            ecx = (ecx & 0xffffff00u) | t12;
            edx = edx + 1u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x6b4u));
            *out_eax = eax;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t13 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
            t14 = (*out_edx);
            if (t13 == 0u)
            {
                edx = t14;
                eax = 0u;
            }
            else
            {
                eax = t13;
                edx = t14;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x114u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0xfu));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x14au));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x101a7090u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self)));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0xfu));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
                *out_eax = eax;
                *out_edx = edx;
                t15 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101a7090u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x14au, 0xfu, 0x114u, 4u, 0xfu, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx);
                t16 = (*out_edx);
                eax = t15;
                edx = t16;
            }
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(eax));
        }
        { pnx_callee_eax = eax; *out_edx = edx; pnx_callee_esi = reg_esi; t17 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t18));
        (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t18, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x61u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x62u), (uint8_t)(0u));
    }
    return;
}
