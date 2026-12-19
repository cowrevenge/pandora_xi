/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea642.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_EndScene_102ea642.h"
#include "CD3DXRenderToEnvMap_Render_102ea0b5.h"
#include "D3DXFilterTexture_102d4c17.h"

uint32_t CD3DXRenderToEnvMap_EndScene(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(self + (1128)) == 0u) goto L_102ea6ed;
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-16)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (140))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        goto L_102ea6ef;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    if (xi_ld32(self + (1132)) != 0u) goto L_102ea6bb;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    if (xi_ld32(self + (1120)) != 1u)
    {
        t10 = xi_ld32(self + (48));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
        *out_eax = t10;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (0)))), (uint32_t)(uintptr_t)(t10), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    else
    {
        t6 = xi_ld32(self + (1124));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
        t7 = xi_ld32(self + (52));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
        *out_eax = t7;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (52))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (52))) + (0)))), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    if ((int32_t)eax < 0) goto L_102ea6ef;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t13 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t14 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
    t15 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (112))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), 0u, 0u, (uint32_t)(uintptr_t)(t13), 0u);
    t16 = (*out_edx);
    t17 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
    *out_eax = t17;
    *out_edx = t16;
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0));
    t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
L_102ea6bb: ;
    if (xi_ld32(self + (1120)) == 1u) goto L_102ea6e7;
    if (xi_ld32(self + (28)) > 1u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        t22 = xi_ld32(self + (48));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t23 = D3DXFilterTexture(0u, XI_CAST(unsigned char *, edx), ecx, t22, 0u, 0u, 0xffffffffu, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, t22, 0u, 0xffffffffu, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    t25 = xi_ld32(self + (1124));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t25));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t26 = (uint32_t)(uintptr_t)(CD3DXRenderToEnvMap_Render((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t25, 0u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((int32_t)t26 < 0)
    {
        eax = t26;
        goto L_102ea6ef;
    }
L_102ea6e7: ;
    xi_st32(self + (1128), (uint32_t)(0u));
L_102ea6ed: ;
    eax = 0u;
L_102ea6ef: ;
    return eax;
    return eax;
}
