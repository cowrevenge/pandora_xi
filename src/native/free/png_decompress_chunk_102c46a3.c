/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c46a3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_decompress_chunk_102c46a3.h"
#include "fn_10312031_10312031.h"
#include "fn_103169e0_103169e0.h"
#include "inflateReset_102c3d20.h"
#include "inflate_102c3e9e.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

uint32_t png_decompress_chunk(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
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
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102c46b5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); goto E_102c46b5;
    case 0x102c46edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c46ed;
    case 0x102c4703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4703;
    case 0x102c470cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c470c;
    case 0x102c4716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4716;
    case 0x102c471fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c471f;
    case 0x102c4723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4723;
    case 0x102c4740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4740;
    case 0x102c4757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4757;
    case 0x102c4781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4781;
    case 0x102c47a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c47a1;
    case 0x102c47c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c47c1;
    case 0x102c4801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_102c4801;
    case 0x102c480fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_102c480f;
    case 0x102c4827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4827;
    case 0x102c4831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4831;
    case 0x102c4836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4836;
    case 0x102c4840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4840;
    case 0x102c4843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4843;
    case 0x102c4848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4848;
    case 0x102c4862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4862;
    case 0x102c4877u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4877;
    case 0x102c488eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c488e;
    case 0x102c489du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c489d;
    case 0x102c48b3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c48b3;
    case 0x102c48b6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c48b6;
    case 0x102c48cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c48cd;
    case 0x102c48d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c48d7;
    case 0x102c48ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c48dd;
    case 0x102c48ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c48eb;
    case 0x102c48f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c48f1;
    case 0x102c48ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c48ff;
    case 0x102c490bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c490b;
    case 0x102c492cu: edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c492c;
    case 0x102c493cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c493c;
    case 0x102c4953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4953;
    case 0x102c4965u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4965;
    case 0x102c4969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102c4969;
    case 0x102c498bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); goto E_102c498b;
    case 0x102c49bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102c49ba;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    if (arg_0x8 != 0u)
    {
    E_102c498b: ;
        t76 = arg_0x8;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t76));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103c86b0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        *out_ebx = 0u;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)(t76)); xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-56)), 0x103c86b0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t77 = (*out_ecx);
        t78 = (*out_edx);
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        t79 = arg_0x4;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t79));
        png_warning(0u, t79, (uint32_t)(pnx_sp0_src + (uint32_t)(-56)), (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x54u), out_ecx, out_edx, &pnx_callee_esi);
        xi_st8(XI_PTR(unsigned char *, arg5 + arg3), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(arg5));
        ebx = arg3;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
    E_102c46b5: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
        t1 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, t1 + 0x74u), (uint32_t)(arg5 + arg3));
        xi_st32(XI_PTR(unsigned char *, t1 + 0x78u), (uint32_t)(arg4 - arg5));
        t2 = xi_ld32(XI_PTR(unsigned char *, t1 + 0xacu));
        xi_st32(XI_PTR(unsigned char *, t1 + 0x80u), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, t1 + 0xb0u));
        xi_st32(XI_PTR(unsigned char *, t1 + 0x84u), (uint32_t)(t3));
        if (arg4 == arg5)
        {
            ecx = arg5;
            edx = in_edx;
            ebx = 0u;
            esi = t1;
            loc_4 = in_ebp;
            loc_3c = in_ebx;
            loc_40 = in_esi;
            loc_44 = in_edi;
            goto L_102c48ff;
        }
        ecx = arg5;
        edx = in_edx;
        ebx = 0u;
        esi = t1;
        edi = 0u;
        loc_4 = in_ebp;
        loc_3c = in_ebx;
        loc_40 = in_esi;
        loc_44 = in_edi;
L_102c46ed: ;
    E_102c46ed: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(esi + 0x74u));
        *out_eax = esi + 0x74u;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44)); pnx_callee_eax = (*out_eax); t4 = inflate(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), (pnx_sp0_src - 0x50u), esi + 0x74u, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t5 = (*out_edx);
        arg_0x8 = t4;
        if (t4 == 0u)
        {
            ecx = t4;
            edx = t5;
            goto L_102c470c;
        }
        ecx = t4;
        edx = t5;
    E_102c4703: ;
        if (ecx != 1u) goto L_102c4836;
L_102c470c: ;
    E_102c470c: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi + 0x84u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x84u));
            goto L_102c471f;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x84u));
    E_102c4716: ;
        if (ecx != 1u) goto L_102c4827;
L_102c471f: ;
    E_102c471f: ;
        if (ebx != 0u)
        {
    E_102c4781: ;
            arg_0x4 = ebx;
            t34 = edi + xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u)) - eax + 1u;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t34));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            *out_eax = t34;
            { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); t35 = png_malloc_warn(XI_CAST(unsigned char *, edi - eax), esi, t34, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x50u)); }
            t36 = (*out_edx);
            if (t35 != 0u)
            {
                eax = t35;
                ecx = xi_ld32(pnx_sp0 + (-72));
                edx = t36;
                ebx = t35;
            }
            else
            {
                eax = t35;
                ecx = xi_ld32(pnx_sp0 + (-72));
                edx = t36;
                ebx = t35;
    E_102c47a1: ;
                t37 = arg_0x4;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t37));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
                *out_eax = eax;
                *out_ecx = ecx;
                t38 = png_free(0u, esi, t37, (*out_eax), edx, (pnx_sp0_src - 0x50u), out_edx);
                t39 = (*out_ecx);
                t40 = (*out_edx);
                xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
                *out_ecx = t39;
                t41 = png_free(0u, esi, arg3, (*out_eax), t40, (pnx_sp0_src - 0x58u), out_edx);
                t42 = (*out_ecx);
                t43 = (*out_edx);
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103c87acu));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
                *out_ecx = t42;
                { xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3)); pnx_callee_eax = (*out_eax); t44 = (png_error(0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), t43, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), esi, 0x103c87acu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
                t45 = (*out_ecx);
                t46 = (*out_edx);
                eax = t44;
                ecx = t45;
                edx = t46;
            }
    E_102c47c1: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
            t47 = arg_0x4;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t47));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); t48 = fn_103169e0(0u, ebx, t47, edi, in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t49 = (*out_ecx);
            t50 = (*out_edx);
            t51 = arg_0x4;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t51));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
            *out_ecx = t49;
            png_free(0u, esi, t51, (*out_eax), t50, (pnx_sp0_src - 0x5cu), out_edx);
            t52 = (*out_ecx);
            t53 = (*out_edx);
            t54 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u)) - xi_ld32(XI_PTR(unsigned char *, esi + 0x84u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t54));
            t55 = xi_ld32(XI_PTR(unsigned char *, esi + 0xacu));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t55));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx + edi));
            *out_ecx = t52;
            *out_edx = t53;
            { xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); fn_103169e0(0u, ebx + edi, t55, t54, in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t56 = (*out_ecx);
            t57 = (*out_edx);
            ecx = t56;
            edx = t57;
            edi = edi + xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u)) - xi_ld32(XI_PTR(unsigned char *, esi + 0x84u));
        }
        else
        {
    E_102c4723: ;
            t20 = arg5 + xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u)) - eax + 1u;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            *out_eax = t20;
            t21 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u));
            { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); t22 = png_malloc_warn(XI_CAST(unsigned char *, ecx), esi, t20, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x50u)); }
            t23 = (*out_edx);
            if (t22 != 0u)
            {
                edx = t23;
                ebx = t22;
                edi = arg5 + t21 - eax;
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-72));
                edx = t23;
                ebx = t22;
                edi = arg5 + t21 - eax;
                eax = t22;
    E_102c4740: ;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
                *out_eax = eax;
                *out_ecx = ecx;
                t24 = png_free(0u, esi, arg3, (*out_eax), edx, (pnx_sp0_src - 0x50u), out_edx);
                t25 = (*out_ecx);
                t26 = (*out_edx);
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103c87d4u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
                { xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3)); pnx_callee_eax = (*out_eax); (png_error(0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), t26, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), esi, 0x103c87d4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
                t27 = (*out_edx);
                edx = t27;
            }
    E_102c4757: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(edi - arg5));
            t28 = xi_ld32(XI_PTR(unsigned char *, esi + 0xacu));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg5 + ebx));
            *out_eax = arg5 + ebx;
            *out_ecx = edi - arg5;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); t29 = fn_103169e0(0u, arg5 + ebx, t28, edi - arg5, in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t30 = (*out_ecx);
            t31 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
            *out_ecx = t30;
            *out_edx = t31;
            { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); fn_103169e0(0u, ebx, arg3, arg5, in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t32 = (*out_ecx);
            t33 = (*out_edx);
            ecx = t32;
            edx = t33;
        }
    E_102c4801: ;
        xi_st8(XI_PTR(unsigned char *, ebx + edi), (uint8_t)(0u));
        if (arg_0x8 == 1u) goto L_102c4969;
    E_102c480f: ;
        t58 = xi_ld32(XI_PTR(unsigned char *, esi + 0xacu));
        xi_st32(XI_PTR(unsigned char *, esi + 0x80u), (uint32_t)(t58));
        t59 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x84u), (uint32_t)(t59));
L_102c4827: ;
    E_102c4827: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi + 0x78u)) != 0u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            goto L_102c46ed;
        }
    E_102c4831: ;
L_102c48cd: ;
    E_102c48cd: ;
        if (arg_0x8 == 1u) goto L_102c4969;
    E_102c48d7: ;
        if (arg_0x8 != 0xfffffffbu) goto L_102c48eb;
    E_102c48dd: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x11cu));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103c8750u));
        loc_4c = 0x103c8750u;
        loc_48 = esi + 0x11cu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
L_102c490b: ;
    E_102c490b: ;
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_48)); xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44)); xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-56)), loc_4c, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t60 = (*out_ecx);
        t61 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
        *out_edx = t61;
        png_warning(0u, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-56)), (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x50u), out_ecx, out_edx, &pnx_callee_esi);
        t62 = (*out_edx);
        if (ebx != 0u)
        {
            ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-56));
            edx = t62;
        }
        else
        {
            edx = t62;
    E_102c492c: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg5 + 1u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            *out_eax = arg5 + 1u;
            { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); t63 = png_malloc_warn(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))), esi, arg5 + 1u, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x50u)); }
            t64 = (*out_edx);
            if (t63 != 0u)
            {
                eax = t63;
                ecx = arg5 + 1u;
                edx = t64;
                ebx = t63;
            }
            else
            {
                eax = t63;
                edx = t64;
                ebx = t63;
    E_102c493c: ;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
                *out_eax = eax;
                *out_ecx = arg5 + 1u;
                t65 = png_free(0u, esi, arg3, (*out_eax), edx, (pnx_sp0_src - 0x50u), out_edx);
                t66 = (*out_ecx);
                t67 = (*out_edx);
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103c86d4u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
                *out_ecx = t66;
                { xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3)); pnx_callee_eax = (*out_eax); t68 = (png_error(0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), t67, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), esi, 0x103c86d4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
                t69 = (*out_ecx);
                t70 = (*out_edx);
                eax = t68;
                ecx = t69;
                edx = t70;
            }
    E_102c4953: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); fn_103169e0(0u, ebx, arg3, arg5, in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t71 = (*out_ecx);
            t72 = (*out_edx);
            ecx = t71;
            edx = t72;
        }
    E_102c4965: ;
        xi_st8(XI_PTR(unsigned char *, arg5 + ebx), (uint8_t)(0u));
        edi = arg5;
L_102c4969: ;
    E_102c4969: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x74u));
        *out_eax = esi + 0x74u;
        *out_ecx = ecx;
        *out_edx = edx;
        t73 = inflateReset(esi + 0x74u, (*out_eax), (pnx_sp0_src - 0x4cu));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
        xi_st32(XI_PTR(unsigned char *, esi + 0x78u), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
        png_free(0u, esi, arg3, (*out_eax), t75, (pnx_sp0_src - 0x54u), out_edx);
        xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(edi));
        esi = xi_ld32(pnx_sp0 + (-64));
        edi = xi_ld32(pnx_sp0 + (-68));
    }
    E_102c49ba: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-60));
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return ebx;
L_102c4836: ;
    E_102c4836: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x8cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x8cu));
    E_102c4843: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103c8684u));
        loc_48 = 0x103c8684u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x8cu));
    E_102c4840: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
        loc_48 = eax;
    }
    E_102c4848: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    *out_edx = edx;
    png_warning(0u, esi, loc_48, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x50u), out_ecx, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    t7 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x74u));
    *out_edx = t6;
    inflateReset(esi + 0x74u, (*out_eax), (pnx_sp0_src - 0x4cu));
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi + 0x78u), (uint32_t)(0u));
    if (ebx != 0u)
    {
        edx = t8;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-72));
        edx = t8;
    E_102c4862: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg5 + 0x20u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
        *out_eax = arg5;
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); t9 = png_malloc_warn(XI_CAST(unsigned char *, ecx), esi, arg5 + 0x20u, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x50u)); }
        t10 = (*out_edx);
        if (t9 != 0u)
        {
            eax = t9;
            ecx = arg5 + 0x20u;
            edx = t10;
            ebx = t9;
        }
        else
        {
            eax = t9;
            edx = t10;
            ebx = t9;
    E_102c4877: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = arg5 + 0x20u;
            t11 = png_free(0u, esi, arg3, (*out_eax), edx, (pnx_sp0_src - 0x50u), out_edx);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103c8784u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
            *out_ecx = t12;
            { xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3)); pnx_callee_eax = (*out_eax); t14 = (png_error(0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), t13, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), esi, 0x103c8784u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
        }
    E_102c488e: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); fn_103169e0(0u, ebx, arg3, arg5, in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t17 = (*out_edx);
        edx = t17;
        edi = arg5 + 0x20u;
    }
    E_102c489d: ;
    xi_st8(XI_PTR(unsigned char *, ebx + edi - 1u), (uint8_t)(0u));
    if (arg4 + arg3 - ebx - 1u < 0x1fu)
    {
        edi = arg4 + arg3 - ebx - 1u;
    }
    else
    {
    E_102c48b3: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1fu));
        edi = 0x1fu;
    }
    E_102c48b6: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103c8684u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg5 + ebx));
    *out_ecx = arg4;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); fn_103169e0(0u, arg5 + ebx, 0x103c8684u, edi + 1u, in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    goto L_102c48cd;
L_102c48eb: ;
    E_102c48eb: ;
    if (arg_0x8 != 0xfffffffdu)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_102c48ff;
    }
    E_102c48f1: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x11cu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103c8720u));
    loc_4c = 0x103c8720u;
    loc_48 = esi + 0x11cu;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_102c490b;
L_102c48ff: ;
    E_102c48ff: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x11cu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103c86f0u));
    loc_4c = 0x103c86f0u;
    loc_48 = esi + 0x11cu;
    goto L_102c490b;
    return 0u;
}
