/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uint32_t YkWndSearchMenuName_DisableEdit(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
        eax = 0x103d3c84u;
L_1020e2d7: ;
        t7 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, eax + param_1 - 0x103d3c84u + 0x18u), (uint8_t)((uint8_t)t7));
        if ((uint8_t)t7 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t7;
            goto L_1020e2d7;
        }
        eax = eax + 1u;
        edx = param_1 + 0x18u - 0x103d3c84u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
        if ((uint8_t)param_2 == 0u)
        {
            eax = (in_eax & 0xffffff00u) | (uint8_t)param_2;
            edx = in_edx;
        }
        else
        {
            t1 = XiTextInputContext_getString(XI_CAST(unsigned char *, ecx), 0u, 0u, (in_eax & 0xffffff00u) | (uint8_t)param_2, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
            t2 = (*out_ecx);
            eax = t1;
            ecx = t2;
            edx = param_1 + 0x18u;
L_1020e2ac: ;
            t3 = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t3));
            if ((uint8_t)t3 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t3;
                edx = edx + 1u;
                goto L_1020e2ac;
            }
            eax = eax + 1u;
            edx = edx + 1u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
            reg_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
            *out_edx = edx;
            t4 = xi_ld32(XI_PTR(unsigned char *, ecx));
            t5 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t4 + 0xcu)), 0x12u, 0u, ecx, 0u, 1u, 1u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
            xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0u));
        }
    }
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
        xi_st8(XI_PTR(unsigned char *, eax + 0x61u), (uint8_t)(1u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x62u), (uint8_t)(1u));
    }
    *out_esi = in_esi;
    return eax;
}
