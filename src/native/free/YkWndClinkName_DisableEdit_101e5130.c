/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkName_DisableEdit_101e5130.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndClinkName_DisableEdit(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (xi_ld32(self + (20)) == 1u)
    {
        eax = xi_ld32(self + (20));
        t1 = xi_ld32(self + (44));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = XiTextInputContext_getString(XI_CAST(unsigned char *, t1), 0u, 0u, eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        eax = t2;
        ecx = t3;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
L_101e5160: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t4));
        if ((uint8_t)t4 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t4;
            edx = edx + 1u;
            goto L_101e5160;
        }
        eax = eax + 1u;
        edx = edx + 1u;
        if (xi_ld32(self + (44)) != 0u)
        {
            ecx = xi_ld32(self + (44));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            pnx_esp = pnx_sp0_src - 0x4u;
            t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            t7 = (*out_edx);
            xi_st32(self + (44), (uint32_t)(0u));
            eax = t6;
            edx = t7;
        }
        pnx_esp = pnx_sp0_src - 0x4u;
        (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    else
    {
        eax = xi_ld32(self + (20));
        zf = xi_ld32(self + (20)) == 1u;
        sf = (int32_t)(xi_ld32(self + (20)) - 1u) < 0;
        of = ((xi_ld32(self + (20)) ^ 1u) & (xi_ld32(self + (20)) ^ xi_ld32(self + (20)) - 1u)) >> 0x1fu;
        if (!(zf || sf != of))
        {
            if ((int32_t)eax <= 4)
            {
                if ((uint8_t)arg1 == 0u)
                {
                    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x2eu), (uint8_t)(xi_ld8(self + (51))));
                }
            }
        }
    }
    t8 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(0u));
    if (t8 != 0u)
    {
        eax = t8;
        xi_st8(XI_PTR(unsigned char *, eax) + (97), (uint8_t)(1u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(1u));
    }
    return;
}
