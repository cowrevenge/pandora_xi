/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea642.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_EndScene_102ea642.h"
#include "CD3DXRenderToEnvMap_Render_102ea0b5.h"
#include "D3DXFilterTexture_102d4c17.h"

uint32_t CD3DXRenderToEnvMap_EndScene(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x468u)) == 0u) goto L_102ea6ed;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x8cu)), 0x12u, 0u, t2, 0u, 1u, t1);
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
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46cu)) != 0u) goto L_102ea6bb;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x460u)) != 1u)
    {
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
        *out_eax = t10;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        t11 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x30u)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)))), 0u, 3u, t10, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    else
    {
        t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x464u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
        *out_eax = t7;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        t8 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x34u)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)))), 0u, 4u, t7, t6, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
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
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 8u)))) + 0x70u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))), 0u, 6u, t15, t14, 0u, 0u, t13, 0u);
    t16 = (*out_edx);
    t17 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
    *out_eax = t17;
    *out_edx = t16;
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))));
    t19 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t18 + 8u)), 0x12u, 0u, t18, 0u, 1u, t17);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
L_102ea6bb: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x460u)) == 1u) goto L_102ea6e7;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) > 1u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t23 = D3DXFilterTexture(0u, XI_CAST(unsigned char *, ecx), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), t22, 0u, 0xffffffffu, (0xffffffffu >> 16), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x464u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t25));
    *out_eax = eax;
    t26 = CD3DXRenderToEnvMap_Render(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t25, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if ((int32_t)t26 < 0)
    {
        eax = t26;
        goto L_102ea6ef;
    }
L_102ea6e7: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x468u), (uint32_t)(0u));
L_102ea6ed: ;
    eax = 0u;
L_102ea6ef: ;
    return eax;
}
