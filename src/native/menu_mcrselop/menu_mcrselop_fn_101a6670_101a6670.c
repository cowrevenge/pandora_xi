/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a6670_101a6670.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uint32_t menu_mcrselop_fn_101a6670(struct menu_mcrselop *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        edi = in_edi;
    }
    else
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) < 0)
        {
            edi = in_edi;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
            if ((int32_t)eax >= 20)
            {
                edi = in_edi;
            }
            else
            {
                xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
                t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627c4u)) + 0x1cu)) + xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627c4u)) + 0x6cu)) * 0x14u;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
                *out_edx = in_edx;
                t2 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627c4u)) + 0x6cu));
                t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                { pnx_callee_eax = reg_eax; t4 = (TextInputFiles_GetEntryPtr(t3, t1, &pnx_callee_eax), pnx_callee_eax); }
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if (t4 == 0u)
                {
                    ecx = t5;
                    edx = t6;
                    loc_10 = xi_ld32(pnx_sp0 + (-16)) & 0xffffff00u;
                }
                else
                {
                    edx = t6;
                    edi = t1;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
                    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                    { pnx_callee_eax = reg_eax; t8 = (TextInputFiles_GetEntryPtr(t7, edi, &pnx_callee_eax), pnx_callee_eax); }
                    t9 = (*out_ecx);
                    eax = t8;
                    ecx = t9;
                    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
L_101a66c4: ;
                    t10 = xi_ld8(XI_PTR(unsigned char *, eax));
                    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t10));
                    if ((uint8_t)t10 != 0u)
                    {
                        eax = eax + 1u;
                        ecx = (ecx & 0xffffff00u) | t10;
                        edx = edx + 1u;
                        goto L_101a66c4;
                    }
                    ecx = (ecx & 0xffffff00u) | t10;
                    edx = edx + 1u;
                }
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                    edi = xi_ld32(pnx_sp0 + (-24));
                }
                else
                {
                    edi = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x6b4u));
                    *out_edx = edx;
                    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); pnx_callee_eax = reg_eax; t11 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
                    t12 = (*out_edx);
                    if (t11 == 0u)
                    {
                        edx = t12;
                        eax = 0u;
                    }
                    else
                    {
                        eax = t11;
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x114u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(0xfu));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x14au));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x101a6660u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self)));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0xfu));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                        t13 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101a6660u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x14au, 0xfu, 0x114u, 4u, 0xfu, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx);
                        t14 = (*out_edx);
                        eax = t13;
                        edx = t14;
                    }
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(eax));
                }
                { pnx_callee_eax = eax; *out_edx = edx; pnx_callee_esi = reg_esi; (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t15 = (*out_edx);
                t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
                (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t16, (*out_edi), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x61u), (uint8_t)(0u));
                xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x62u), (uint8_t)(0u));
            }
        }
    }
    *out_edi = edi;
    return reg_eax;
}
