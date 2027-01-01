/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnDrawCalc_10135920.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FFwFontSubA_OnDrawCalc_inner_step_101360c0.h"

uint32_t FFwFontSubA_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = in_edx;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            if ((uint8_t)arg1 == 0u)
            {
                ecx = (uint32_t)(uintptr_t)(self);
                edx = in_edx;
                goto L_10135949;
            }
            *out_edx = in_edx;
            t1 = FFwFontSubA_OnDrawCalc_inner_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if ((uint8_t)t1 == 0u)
            {
                eax = t1;
                edx = t3;
                goto L_101359b3;
            }
            eax = t1;
            ecx = t2;
            edx = t3;
L_10135949: ;
            *out_eax = eax;
            *out_edx = edx;
            t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xacu, (*out_edx), (pnx_sp0_src - 0x20u), 0xdu, 0xacu, &pnx_callee_eax, out_ecx, out_edx);
            t5 = (*out_edx);
            *out_edx = t5;
            CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), (XI_GLOBAL(uint32_t, 0x1057847cu)), (pnx_sp0_src - 0x1cu), t4, 2u, (*out_edx));
            t6 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint32_t)(0u));
            edi = (uint32_t)(uintptr_t)(self) + 0x34u;
            eax = 0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            eax = (uint32_t)(uintptr_t)(self) + 0x78u;
            ecx = 0u;
            edx = t6;
L_10135989: ;
            xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x22u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 1u))));
            t7 = xi_ld8(XI_PTR(unsigned char *, eax)) >> 2u;
            xi_st32(XI_PTR(unsigned char *, eax - 0x44u), (uint32_t)(t7));
            if ((int32_t)(ecx + 1u) < 16)
            {
                eax = eax + 4u;
                ecx = ecx + 1u;
                edx = t7;
                goto L_10135989;
            }
            eax = eax + 4u;
            edx = t7;
            if ((uint8_t)arg1 != 0u)
            {
                *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                *out_edx = edx;
                t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                t9 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t8 + 0x4cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
L_101359b3: ;
    *out_edx = edx;
    return eax;
}
