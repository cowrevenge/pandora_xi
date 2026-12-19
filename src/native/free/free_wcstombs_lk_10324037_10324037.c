/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324037.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_wcstombs_lk_10324037_10324037.h"
#include "fn_10311ecf_10311ecf.h"
#include "free_errno_10319c89_10319c89.h"

uint32_t free_wcstombs_lk_10324037(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if (arg1 == 0u) goto L_10324197;
    if (arg_0xc != 0u)
    {
        edx = arg_0xc;
        goto L_10324060;
    }
    eax = 0u;
L_103241e1: ;
    return eax;
L_10324060: ;
    if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u) goto L_10324095;
    if (edx == 0u)
    {
        edi = 0u;
        goto L_1032408e;
    }
    eax = in_eax;
    ecx = arg_0x8;
    edi = 0u;
L_1032406f: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) > 0xffu) goto L_103241d3;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)((uint8_t)t1));
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_1032408e;
    eax = ((eax | t1) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    ecx = ecx + 2u;
    if (edi + 1u < edx)
    {
        edi = edi + 1u;
        goto L_1032406f;
    }
    edi = edi + 1u;
L_1032408e: ;
    eax = edi;
    goto L_103241e1;
L_10324095: ;
    if ((XI_GLOBAL(uint32_t, 0x103d023cu)) != 1u) goto L_103240ee;
    if (edx == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
        t2 = arg_0x8;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-20)));
        t3 = pnx_gcall(0x103241e6u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        arg_0xc = (uint32_t)(t3);
        ecx = xi_ld32(pnx_sp0 + (-32));
        edx = t3;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
    t4 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x220u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329154u))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 0x220u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_103241d3;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    if (xi_ld32(pnx_sp0 + (-12)) != 0u) goto L_103241d3;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + eax - 1u)) != 0u) goto L_103241e1;
L_103241d0: ;
    eax = eax - 1u;
    goto L_103241e1;
L_103240ee: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xffffffffu));
    t8 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x220u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = edx;
    t9 = (XI_GLOBAL(uint32_t, 0x10329154u));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(t9), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 0x220u, (uint32_t)(uintptr_t)(t8), 0xffffffffu, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = t10;
        edi = t9;
        goto L_10324124;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    esi = t10;
    if (xi_ld32(pnx_sp0 + (-12)) != 0u) goto L_103241d3;
    eax = esi - 1u;
    goto L_103241e1;
L_10324124: ;
    if (xi_ld32(pnx_sp0 + (-12)) != 0u) goto L_103241d3;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329168u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0x7au)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_103241d3;
    }
    ecx = t14;
    edx = t15;
L_1032413c: ;
    if (esi >= arg_0xc) goto L_10324193;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d023cu))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t16 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 0u, (uint32_t)(uintptr_t)(t16), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d023cu))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t17));
    if (t17 == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_103241d3;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    loc_10 = t17;
    if (xi_ld32(pnx_sp0 + (-12)) != 0u) goto L_103241d3;
    if (eax + esi > arg_0xc) goto L_10324193;
    ecx = eax + esi;
    if ((int32_t)eax <= 0)
    {
        edx = 0u;
        goto L_1032418d;
    }
    edx = 0u;
L_10324178: ;
    t20 = xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)((uint8_t)t20));
    if ((uint8_t)t20 == 0u) goto L_10324193;
    ecx = (ecx & 0xffffff00u) | t20;
    if ((int32_t)(edx + 1u) < (int32_t)loc_10)
    {
        edx = edx + 1u;
        esi = esi + 1u;
        goto L_10324178;
    }
    edx = edx + 1u;
    esi = esi + 1u;
L_1032418d: ;
    arg_0x8 = (uint32_t)(arg_0x8 + 2u);
    goto L_1032413c;
L_10324193: ;
    eax = esi;
    goto L_103241e1;
L_10324197: ;
    if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u) goto L_103241aa;
    t21 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t21));
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t22 = fn_10311ecf(t21);
    eax = t22;
    goto L_103241e1;
L_103241aa: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xffffffffu));
    t23 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x220u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t24 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329154u))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 0x220u, (uint32_t)(uintptr_t)(t23), 0xffffffffu, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        goto L_103241d3;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    if (xi_ld32(pnx_sp0 + (-12)) != 0u) goto L_103241d3;
    goto L_103241d0;
L_103241d3: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t27 = (free_errno_10319c89(eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    xi_st32(XI_PTR(unsigned char *, t27) + (0), (uint32_t)(0x2au));
    eax = 0xffffffffu;
    goto L_103241e1;
    return eax;
}
