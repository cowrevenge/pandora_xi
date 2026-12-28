/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c5254.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_sRGB_102c5254.h"
#include "fn_10314d95_10314d95.h"
#include "fn_10316d15_10316d15.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_warning_102bca0a.h"

void png_handle_sRGB(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c5266u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5266;
    case 0x102c5271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c5271;
    case 0x102c5273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5273;
    case 0x102c5279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5279;
    case 0x102c527eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c527e;
    case 0x102c5295u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5295;
    case 0x102c5299u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5299;
    case 0x102c52a0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102c52a0;
    case 0x102c52a4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102c52a4;
    case 0x102c52b1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102c52b1;
    case 0x102c52b5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102c52b5;
    case 0x102c52bbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102c52bb;
    case 0x102c52c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c52c2;
    case 0x102c52e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c52e1;
    case 0x102c52edu: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c52ed;
    case 0x102c52ffu: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c52ff;
    case 0x102c5305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c5305;
    case 0x102c5312u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c5312;
    case 0x102c5319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c5319;
    case 0x102c533cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c533c;
    case 0x102c5347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c5347;
    case 0x102c5366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5366;
    case 0x102c5380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5380;
    case 0x102c5396u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5396;
    case 0x102c53acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c53ac;
    case 0x102c53c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c53c2;
    case 0x102c53d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c53d8;
    case 0x102c53eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c53ee;
    case 0x102c5404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102c5404;
    case 0x102c5411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c5411;
    case 0x102c541fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c541f;
    default: break;
    }
E_102c5254:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        goto L_102c5295;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
E_102c5266:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103c8c9cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (png_error(0u, arg1, 0x103c8c9cu, in_ebx, in_edi, in_edx, esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), arg1, 0x103c8c9cu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    loc_10 = 0x103c8c9cu;
L_102c5271: ;
E_102c5271:
    ecx = loc_10;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102c5273: ;
E_102c5273:
    if (arg_0xc == 1u) goto L_102c52c2;
E_102c5279:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103c8c80u));
    loc_10 = 0x103c8c80u;
L_102c527e: ;
E_102c527e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = png_warning(0u, arg1, loc_10, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, t8, (*out_eax), in_ebx, in_edi, t7, esi, in_ebx, in_edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    esi = in_esi;
L_102c541f: ;
E_102c541f:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c5295: ;
E_102c5295:
    if ((eax & 4u) == 0u) goto L_102c52a0;
E_102c5299:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103c8c68u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_edi;
    loc_10 = 0x103c8c68u;
    goto L_102c527e;
L_102c52a0: ;
E_102c52a0:
    if ((eax & 2u) == 0u) goto L_102c52b1;
E_102c52a4:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103c8c50u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = png_warning(0u, arg1, 0x103c8c50u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    loc_10 = 0x103c8c50u;
    goto L_102c5271;
L_102c52b1: ;
E_102c52b1:
    if (arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_edi;
        goto L_102c5273;
    }
E_102c52b5:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (9)) & 8u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_edi;
        goto L_102c5273;
    }
E_102c52bb:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103c8c38u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_edi;
    loc_10 = 0x103c8c38u;
    goto L_102c527e;
L_102c52c2: ;
E_102c52c2:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(7))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(7));
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (png_crc_read(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(7)), 1u, 0u, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ecx = t10;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), in_ebx, in_edi, t11, esi, in_ebx, in_edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        esi = in_esi;
    }
    else
    {
        ecx = t13;
        edx = t14;
E_102c52e1:
        arg_0xc = (uint32_t)(arg1 >> 0x18u);
        if ((int32_t)(arg1 >> 0x18u) < 4)
        {
E_102c52ff:
            if (!(xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 1u))
            {
                eax = arg1 >> 0x18u;
            }
            else
            {
E_102c5305:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (252)) < 45000)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (252));
                    goto L_102c5319;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (252));
E_102c5312:
                if ((int32_t)eax <= 46000) goto L_102c533c;
L_102c5319: ;
E_102c5319:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103c894cu));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t15 = png_warning(0u, arg1, 0x103c894cu, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t16 = (*out_ecx);
                t17 = (*out_edx);
                t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (564));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t18));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c8c04u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103d03e0u));
                *out_ebx = arg1;
                *out_ecx = t16;
                t19 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), 0x103d03e0u, 0x103c8c04u, 0u, 0u, t17, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
            }
L_102c533c: ;
E_102c533c:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
            if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 4u) == 0u)
            {
                loc_10 = in_esi;
            }
            else
            {
E_102c5347:
                t22 = xi_ld32(XI_PTR(unsigned char *, arg2) + (256)) - 0x7a26u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
                *out_eax = t22;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t23 = (fn_10316d15(t22, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t24 = (*out_edx);
                if ((int32_t)t23 > 1000)
                {
                    eax = t23;
                    ecx = xi_ld32(pnx_sp0 + (-20));
                    edx = t24;
                    goto L_102c5404;
                }
                ecx = xi_ld32(pnx_sp0 + (-20));
                edx = t24;
E_102c5366:
                t25 = xi_ld32(XI_PTR(unsigned char *, arg2) + (260)) - 0x8084u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t25));
                *out_eax = t25;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t26 = (fn_10316d15(t25, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t27 = (*out_edx);
                if ((int32_t)t26 > 1000)
                {
                    eax = t26;
                    ecx = xi_ld32(pnx_sp0 + (-20));
                    edx = t27;
                    goto L_102c5404;
                }
                ecx = xi_ld32(pnx_sp0 + (-20));
                edx = t27;
E_102c5380:
                t28 = xi_ld32(XI_PTR(unsigned char *, arg2) + (264)) - 0xfa00u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t28));
                *out_eax = t28;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t29 = (fn_10316d15(t28, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t30 = (*out_edx);
                if ((int32_t)t29 > 1000)
                {
                    eax = t29;
                    ecx = xi_ld32(pnx_sp0 + (-20));
                    edx = t30;
                    goto L_102c5404;
                }
                ecx = xi_ld32(pnx_sp0 + (-20));
                edx = t30;
E_102c5396:
                t31 = xi_ld32(XI_PTR(unsigned char *, arg2) + (268)) - 0x80e8u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t31));
                *out_eax = t31;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t32 = (fn_10316d15(t31, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t33 = (*out_edx);
                if ((int32_t)t32 > 1000)
                {
                    eax = t32;
                    ecx = xi_ld32(pnx_sp0 + (-20));
                    edx = t33;
                    goto L_102c5404;
                }
                ecx = xi_ld32(pnx_sp0 + (-20));
                edx = t33;
E_102c53ac:
                t34 = xi_ld32(XI_PTR(unsigned char *, arg2) + (272)) - 0x7530u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t34));
                *out_eax = t34;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t35 = (fn_10316d15(t34, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t36 = (*out_edx);
                if ((int32_t)t35 > 1000)
                {
                    eax = t35;
                    ecx = xi_ld32(pnx_sp0 + (-20));
                    edx = t36;
                    goto L_102c5404;
                }
                ecx = xi_ld32(pnx_sp0 + (-20));
                edx = t36;
E_102c53c2:
                t37 = xi_ld32(XI_PTR(unsigned char *, arg2) + (276)) - 0xea60u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t37));
                *out_eax = t37;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t38 = (fn_10316d15(t37, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t39 = (*out_edx);
                if ((int32_t)t38 > 1000)
                {
                    eax = t38;
                    ecx = xi_ld32(pnx_sp0 + (-20));
                    edx = t39;
                    goto L_102c5404;
                }
                ecx = xi_ld32(pnx_sp0 + (-20));
                edx = t39;
E_102c53d8:
                t40 = xi_ld32(XI_PTR(unsigned char *, arg2) + (280)) - 0x3a98u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t40));
                *out_eax = t40;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t41 = (fn_10316d15(t40, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t42 = (*out_edx);
                if ((int32_t)t41 > 1000)
                {
                    eax = t41;
                    ecx = xi_ld32(pnx_sp0 + (-20));
                    edx = t42;
                    goto L_102c5404;
                }
                ecx = xi_ld32(pnx_sp0 + (-20));
                edx = t42;
E_102c53ee:
                t43 = xi_ld32(XI_PTR(unsigned char *, arg2) + (284)) - 0x1770u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t43));
                *out_eax = t43;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t44 = (fn_10316d15(t43, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t45 = (*out_edx);
                if ((int32_t)t44 <= 1000)
                {
                    eax = t44;
                    ecx = xi_ld32(pnx_sp0 + (-20));
                    edx = t45;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    goto L_102c5411;
                }
                eax = t44;
                ecx = xi_ld32(pnx_sp0 + (-20));
                edx = t45;
L_102c5404: ;
E_102c5404:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c8b48u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t46 = png_warning(0u, arg1, 0x103c8b48u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t47 = (*out_edx);
                eax = t46;
                ecx = 0x103c8b48u;
                edx = t47;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
L_102c5411: ;
E_102c5411:
            t48 = arg_0xc;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t48));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = pnx_gcall_at(pnx_esp, 0x102c8522u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))));
            esi = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
E_102c52ed:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103c8c24u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
            pnx_esp = pnx_sp0_src - 0xcu;
            *out_eax = png_warning(0u, arg1, 0x103c8c24u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            esi = in_esi;
        }
    }
    goto L_102c541f;
}
