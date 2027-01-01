/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032435e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getwc_lk_1032435e_1032435e.h"
#include "fn_10324215_10324215.h"
#include "fn_10324641_10324641.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_filbuf_10319505_10319505.h"
#include "free_filwbuf_10326275_10326275.h"

uint32_t free_getwc_lk_1032435e(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10324371u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10324371;
    case 0x10324379u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10324379;
    case 0x10324390u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10324390;
    case 0x10324395u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10324395;
    case 0x1032439fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1032439f;
    case 0x103243a7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; goto E_103243a7;
    case 0x103243b1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; goto E_103243b1;
    case 0x103243b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103243b7;
    case 0x103243b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103243b8;
    case 0x103243bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103243bd;
    case 0x103243c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103243c6;
    case 0x103243d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103243d9;
    case 0x103243deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103243de;
    case 0x103243e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103243e8;
    case 0x103243eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103243ee;
    case 0x103243efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103243ef;
    case 0x103243f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103243f4;
    case 0x103243ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103243ff;
    case 0x10324403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10324403;
    case 0x10324409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10324409;
    case 0x10324417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10324417;
    case 0x1032441fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1032441f;
    case 0x10324424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10324424;
    case 0x1032442cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1032442c;
    case 0x10324432u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10324432;
    case 0x10324438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10324438;
    case 0x10324444u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10324444;
    case 0x1032444au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1032444a;
    case 0x1032444bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1032444b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 0xcu));
    if ((t1 & 0x40u) != 0u)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        esi = arg_0x4;
        goto L_10324432;
    }
    esi = arg_0x4;
    E_10324371: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) == 0xffffffffu)
    {
    E_10324390: ;
        eax = 0x103d2c10u;
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
    E_10324379: ;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)eax >> 5u) * 4u));
        eax = (eax & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)eax >> 5u) * 4u));
    }
    E_10324395: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax + 4u));
    if ((t2 & 0x80u) == 0u) goto L_10324432;
    E_1032439f: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(t3 - 1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    if ((int32_t)(t3 - 1u) < 0)
    {
    E_103243b1: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); pnx_callee_eax = (*out_eax); t6 = free_filbuf_10319505(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edi), in_edx, (*out_esi), (*out_edi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_103243b7: ;
    }
    else
    {
    E_103243a7: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, esi)) + 1u;
        t5 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t4));
        eax = t5;
        edx = in_edx;
    }
    E_103243b8: ;
    if (eax != 0xffffffffu) goto L_103243c6;
L_103243bd: ;
    E_103243bd: ;
    eax = (eax & 0xffff0000u) | (uint16_t)(eax | 0xffffu);
L_1032444b: ;
    E_1032444b: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_103243c6: ;
    E_103243c6: ;
    t8 = (XI_GLOBAL(uint32_t, 0x103d0030u));
    xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)eax));
    t9 = xi_ld8(XI_PTR(unsigned char *, t8 + (uint8_t)eax * 2u + 1u));
    if ((t9 & 0x80u) == 0u)
    {
        ecx = t8;
        edi = 1u;
        goto L_10324409;
    }
    eax = (uint8_t)eax;
    ecx = t8;
    E_103243d9: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(t10 - 1u));
    if ((int32_t)(t10 - 1u) < 0)
    {
    E_103243e8: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); pnx_callee_eax = (*out_eax); t13 = free_filbuf_10319505(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edi), edx, (*out_esi), (*out_edi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_103243ee: ;
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
    E_103243de: ;
        t11 = xi_ld32(XI_PTR(unsigned char *, esi)) + 1u;
        t12 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t11));
        eax = t12;
        ecx = t11;
    }
    E_103243ef: ;
    if (eax != 0xffffffffu) goto L_10324403;
    E_103243f4: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    t15 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    *out_eax = t15;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t16 = (fn_10324641(t15, esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t16;
    E_103243ff: ;
    goto L_103243bd;
L_10324403: ;
    E_10324403: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)eax));
    edi = 2u;
L_10324409: ;
    E_10324409: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(6))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(6));
    t17 = fn_10324215(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(6)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_ebp), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x20u), edi, &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    E_10324417: ;
    if (eax != 0xffffffffu) goto L_1032442c;
    E_1032441f: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t20 = (free_errno_10319c89((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t20;
    E_10324424: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x2au));
    goto L_103243bd;
L_1032442c: ;
    E_1032442c: ;
    eax = (eax & 0xffff0000u) | (uint16_t)(arg_0x4 >> 16);
    goto L_1032444b;
L_10324432: ;
    E_10324432: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(t21 - 2u));
    if ((int32_t)(t21 - 2u) < 0)
    {
    E_10324444: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t24 = free_filwbuf_10326275(XI_CAST(unsigned char *, (*out_ecx)), esi, in_edx, (pnx_sp0_src - 0x18u), out_ecx, out_edx); }
        eax = t24;
    E_1032444a: ;
    }
    else
    {
    E_10324438: ;
        t22 = xi_ld32(XI_PTR(unsigned char *, esi)) + 2u;
        t23 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t22));
        eax = (eax & 0xffff0000u) | t23;
    }
    goto L_1032444b;
    return 0u;
}
