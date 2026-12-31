/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032104e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FindHandler_1032104e.h"
#include "CatchIt_103213bc.h"
#include "FindHandlerForForeignException_10321201.h"
#include "TypeMatch_103212ab.h"
#include "fn_1032181c_1032181c.h"
#include "free_GetRangeOfTrysToCheck_1031652b_1031652b.h"
#include "free_ValidateRead_10324c86_10324c86.h"
#include "free_getptd_1031a04d_1031a04d.h"
#include "free_inconsistency_10321895_10321895.h"

void FindHandler(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uint32_t sp2;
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
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10321066u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10321066;
    case 0x1032106eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1032106e;
    case 0x10321073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10321073;
    case 0x1032108bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_1032108b;
    case 0x10321091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_10321091;
    case 0x10321096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_10321096;
    case 0x1032109cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_1032109c;
    case 0x103210a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210a1;
    case 0x103210abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210ab;
    case 0x103210b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210b0;
    case 0x103210b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210b8;
    case 0x103210cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210ca;
    case 0x103210d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210d0;
    case 0x103210d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210d5;
    case 0x103210ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210dd;
    case 0x103210e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210e3;
    case 0x103210e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210e8;
    case 0x103210eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_103210ee;
    case 0x103210f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103210f3;
    case 0x103210fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103210fb;
    case 0x10321105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10321105;
    case 0x1032110eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032110e;
    case 0x10321125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321125;
    case 0x1032112au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032112a;
    case 0x10321136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321136;
    case 0x1032113au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032113a;
    case 0x1032113fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032113f;
    case 0x1032114fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032114f;
    case 0x10321161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321161;
    case 0x1032116eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032116e;
    case 0x10321175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321175;
    case 0x10321180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321180;
    case 0x1032118du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032118d;
    case 0x1032118fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032118f;
    case 0x103211b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103211b0;
    case 0x103211b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103211b3;
    case 0x103211b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103211b6;
    case 0x103211c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103211c1;
    case 0x103211c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103211c7;
    case 0x103211cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103211cf;
    case 0x103211d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103211d1;
    case 0x103211d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103211d6;
    case 0x103211dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103211dc;
    case 0x103211f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_103211f7;
    case 0x103211fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103211fc;
    default: break;
    }
E_1032104e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = xi_ld8(pnx_sp0 + (-24));
    t2 = arg_0x8;
    xi_st8(pnx_sp0 + (-24), (uint8_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t2) + (8)) < -1)
    {
        eax = t3;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_14 = t3;
        goto L_1032106e;
    }
    eax = t3;
    loc_14 = t3;
E_10321066:
    if ((int32_t)eax < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x14) + (4)))
    {
        ecx = arg_0x14;
        edx = in_edx;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        esi = in_esi;
        goto L_10321073;
    }
    ecx = arg_0x14;
L_1032106e: ;
E_1032106e:
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);

    t4 = (free_inconsistency_10321895(0u, XI_CAST(unsigned char *, ecx), ebp, ebx, edi, in_edx, esi, in_fs_base, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = machine_ebp;
    t8 = machine_esi;
    eax = t4;
    ecx = t5;
    edx = t6;
    ebp = t7;
    esi = t8;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_10321073: ;
E_10321073:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (8))) + (0));
    if (t9 != 0xe06d7363u)
    {
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_24 = esi;
        esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        loc_28 = in_edi;
        goto L_103211d6;
    }
    loc_24 = esi;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_1032108b:
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    if (t10 != 3u)
    {
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_28 = in_edi;
        goto L_103210f3;
    }
E_10321091:
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    if (t11 != 0x19930520u)
    {
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_28 = in_edi;
        goto L_103210f3;
    }
E_10321096:
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    if (t12 != 0u)
    {
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_28 = in_edi;
        goto L_103210f3;
    }
E_1032109c:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;

    t13 = free_getptd_1031a04d(XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_103210a1:
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (108));
    if (t16 == 0u) goto L_103211d1;
E_103210ab:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;

    t17 = free_getptd_1031a04d(XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_103210b0:
    *out_eax = eax;
    t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (108));
    pnx_esp = pnx_sp0_src - 0x28u;

    t21 = free_getptd_1031a04d(XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    esi = t20;
E_103210b8:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    t24 = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(t24));
    xi_st8(XI_PTR(unsigned char *, ebp) + (-20), (uint8_t)(1u));
    *out_eax = t24;
    pnx_esp = pnx_sp0_src - 0x28u;

    t25 = free_ValidateRead_10324c86(xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_103210ca:
    if (eax != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-44));
E_103210d0:
        *out_esi = esi;
        *out_ebp = ebp;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x28u;

        t27 = (free_inconsistency_10321895(0u, XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, in_fs_base, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        t30 = machine_ebp;
        t31 = machine_esi;
        eax = t27;
        ecx = t28;
        edx = t29;
        ebp = t30;
        esi = t31;
    }
E_103210d5:
    t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    if (t32 != 0xe06d7363u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_103211d6;
    }
E_103210dd:
    t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    if (t33 != 3u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
E_103210e3:
        t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        if (t34 != 0x19930520u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
        else
        {
E_103210e8:
            t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            if (t35 != 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
E_103210ee:
                *out_esi = esi;
                *out_ebp = ebp;
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x28u;

                t36 = (free_inconsistency_10321895(0u, XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, in_fs_base, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t37 = (*out_ecx);
                t38 = (*out_edx);
                t39 = machine_ebp;
                t40 = machine_esi;
                eax = t36;
                ecx = t37;
                edx = t38;
                ebp = t39;
                esi = t40;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
        }
    }
L_103210f3: ;
E_103210f3:
    t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    if (t41 != 0xe06d7363u) goto L_103211d6;
E_103210fb:
    t42 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    if (t42 != 3u) goto L_103211d6;
E_10321105:
    t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    if (t43 != 0x19930520u) goto L_103211d6;
E_1032110e:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp - 0x18u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp - 4u));
    t44 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t44));
    t45 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t45));
    t46 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t46));
    *out_eax = ebp - 4u;
    pnx_esp = pnx_sp0_src - 0x28u;

    t47 = free_GetRangeOfTrysToCheck_1031652b(0u, XI_CAST(unsigned char *, ecx), t46, t45, ebx, edi, edx, esi, in_fs_base, ebp, ebx, edi, esi, (pnx_esp - 0x18u), t46, t45, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
    edi = t44;
E_10321125:
    ebx = eax;
L_1032112a: ;
E_1032112a:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) >= xi_ld32(XI_PTR(unsigned char *, ebp) + (-24)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
        goto L_103211c1;
    }
E_10321136:
    t50 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    if ((int32_t)t50 <= (int32_t)edi)
    {
E_1032113a:
        if ((int32_t)edi <= (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (4)))
        {
E_1032113f:
            t51 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
            xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t51));
            t52 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
            t53 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
            xi_st32(XI_PTR(unsigned char *, ebp) + (-12), (uint32_t)(t52));
            if ((int32_t)t53 <= 0) goto L_103211b3;
L_1032114f: ;
E_1032114f:
            t54 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (12))) + (0));
            t55 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (12));
            t56 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (12))) + (0));
            xi_st32(XI_PTR(unsigned char *, ebp) + (-8), (uint32_t)(t54));
            if ((int32_t)t56 <= 0) goto L_10321180;
            eax = t54;
            edi = t55 + 4u;
L_10321161: ;
E_10321161:
            t57 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t57));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
            t58 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t58));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x28u;

            t59 = TypeMatch(t58, xi_ld32(XI_PTR(unsigned char *, edi) + (0)), t57, 0u, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
            t60 = (*out_ecx);
            t61 = (*out_edx);
            eax = t59;
            ecx = t60;
            edx = t61;
E_1032116e:
            if (eax != 0u) goto L_1032118f;
E_10321175:
            t62 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-8));
            xi_st32(XI_PTR(unsigned char *, ebp) + (-8), (uint32_t)(t62 - 1u));
            t63 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-8));
            if ((int32_t)t63 > (int32_t)eax)
            {
                edi = edi + 4u;
                goto L_10321161;
            }
L_10321180: ;
E_10321180:
            t74 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-12));
            xi_st32(XI_PTR(unsigned char *, ebp) + (-12), (uint32_t)(t74 - 1u));
            t75 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
            xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t75 + 0x10u));
            t76 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-12));
            if ((int32_t)t76 > 0) goto L_1032114f;
E_1032118d:
L_103211b3: ;
E_103211b3:
            edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (-16));
        }
    }
E_103211b6:
    t77 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
    xi_st32(XI_PTR(unsigned char *, ebp) + (-4), (uint32_t)(t77 + 1u));
    ebx = ebx + 0x14u;
    goto L_1032112a;
L_1032118f: ;
E_1032118f:
    t64 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t64));
    t65 = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t65));
    t66 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t66));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    t67 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t67));
    t68 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t68));
    t69 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t69));
    t70 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t70));
    t71 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;

    *out_eax = (CatchIt(0u, XI_CAST(unsigned char *, ecx), esi, t71, t70, t69, t68, t67, xi_ld32(XI_PTR(unsigned char *, edi) + (0)), ebx, ebx, edi, esi, (pnx_esp - 0x30u), esi, t71, t69, t68, t67, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), ebx, t65, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t72 = (*out_ecx);
    t73 = (*out_edx);
    ecx = t72;
    edx = t73;
E_103211b0:
    goto L_103211b3;
L_103211c1: ;
E_103211c1:
    t78 = xi_ld8(XI_PTR(unsigned char *, ebp) + (28));
    if ((uint8_t)t78 != 0u)
    {
E_103211c7:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        pnx_esp = pnx_sp0_src - 0x2cu;

        *out_eax = pnx_gcall_at(pnx_esp, 0x10321740u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 1u, (uint32_t)(uintptr_t)(esi));
E_103211cf: ;
    }
L_103211d1: ;
E_103211d1:
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(pnx_sp0_src + (uint32_t)(0))) XI_TRAP(0x103211d5u, "returns from another frame");
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    return;
L_103211d6: ;
E_103211d6:
    t79 = xi_ld8(XI_PTR(unsigned char *, ebp) + (28));
    if ((uint8_t)t79 != 0u) goto L_103211fc;
E_103211dc:
    t80 = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t80));
    t81 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t81));
    t82 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t82));
    t83 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t83));
    t84 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t84));
    t85 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t85));
    t86 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t86));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x28u;

    *out_eax = (FindHandlerForForeignException(0u, XI_CAST(unsigned char *, ecx), t84, t83, t82, t81, t80, esi, t86, t85, ebp, ebx, edi, edx, esi, in_fs_base, esi, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_103211f7:
    goto L_103211d1;
L_103211fc: ;
E_103211fc:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_ebx = 0xe06d7363u;
    *out_esi = esi;
    *out_edi = 0x19930520u;
    *out_ebp = ebp;
    *out_edx = edx;
    fn_1032181c(0u, XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, in_fs_base, ebx, edi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ebp), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
    return;
}
