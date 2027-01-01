/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkName_DisableEdit_101e5130.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndClinkName_DisableEdit(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        t2 = XiTextInputContext_getString(XI_CAST(unsigned char *, t1), 0u, 0u, eax, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
        t3 = (*out_ecx);
        eax = t2;
        ecx = t3;
        edx = (uint32_t)(uintptr_t)(self) + 0x34u;
L_101e5160: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t4));
        if ((uint8_t)t4 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t4;
            edx = edx + 1u;
            goto L_101e5160;
        }
        eax = eax + 1u;
        edx = edx + 1u;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
            t5 = xi_ld32(XI_PTR(unsigned char *, ecx));
            t6 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t5 + 0xcu)), 0x12u, 0u, ecx, 0u, 1u, 1u);
            t7 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0u));
            eax = t6;
            edx = t7;
        }
        (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        zf = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 1u;
        sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 1u) < 0;
        of = ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) ^ 1u) & (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) ^ xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 1u)) >> 0x1fu;
        if (!(zf || sf != of))
        {
            if ((int32_t)eax <= 4)
            {
                if ((uint8_t)arg1 == 0u)
                {
                    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x2eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x33u))));
                }
            }
        }
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    if (t8 != 0u)
    {
        eax = t8;
        xi_st8(XI_PTR(unsigned char *, eax + 0x61u), (uint8_t)(1u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x62u), (uint8_t)(1u));
    }
    return;
}
