/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100732f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_Load_ileFPcP14YmResourceFile_100732f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "MeshResourceMng_ResolveTree_10073430.h"
#include "SchedularOps_ClearDword0_1005e110.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResourceFile_fn_10074280_10074280.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313de9_10313de9.h"
#include "operator_delete_10311bf0.h"

void YmResourceFile_Load_ileFPcP14YmResourceFile(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1007330fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007330f;
    case 0x10073318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10073318;
    case 0x10073325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10073325;
    case 0x1007332au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1007332a;
    case 0x10073331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10073331;
    case 0x1007334du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007334d;
    case 0x10073379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10073379;
    case 0x10073383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10073383;
    case 0x1007339cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007339c;
    case 0x100733dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100733da;
    case 0x10073406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10073406;
    case 0x1007340cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1007340c;
    case 0x1007340fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007340f;
    default: break;
    }
E_100732f0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = (YmResourceFile_fn_10074280(arg3), 0u);
    t1 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1047cf84u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
        edx = t1;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10073331;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
E_1007330f:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10073331;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_10073318: ;
E_10073318:
    *out_eax = eax;
    *out_edx = edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t3 = (YmResourceFile_FindFile(t2, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    if (t3 != t2)
    {
        eax = t3;
        esi = t2;
        goto L_1007332a;
    }
    eax = t3;
    edx = t4;
    esi = t2;
E_10073325:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) == arg3) goto L_10073383;
L_1007332a: ;
E_1007332a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_10073318;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10073331: ;
E_10073331:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (fn_1031201e(arg2, 0x1034f2d0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u) goto L_1007340f;
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = t5;
E_1007334d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t8 = (fn_10313d30(esi, 0u, 2u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_ecx = t9;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t11 = (fn_10313de9(esi, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_ecx = t12;
    pnx_esp = pnx_sp0_src - 0x28u;
    t14 = (fn_10313d30(esi, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t17 = Allocator_Generic(t11, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    if (t17 != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        ebx = t11;
        edi = t17;
        loc_1c = esi;
        goto L_1007339c;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    edi = t17;
    loc_1c = esi;
E_10073379:
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), loc_1c, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
L_1007340c: ;
E_1007340c:
L_1007340f: ;
E_1007340f:
    t34 = xi_ld32(pnx_sp0 + (-16));
    t35 = xi_ld32(pnx_sp0 + (-20));
    t36 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = t35;
    *out_edi = t36;
    *out_ebp = t34;
    return;
L_10073383: ;
E_10073383:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (25), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (25)) | 0x80u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_1007339c: ;
E_1007339c:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t20 = (fn_103121bf(edi, ebx, 1u, loc_1c, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0x20u;
    t23 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, t22, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t25 = (SchedularOps_ClearDword0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)))), 0u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t26 = (uint32_t)(uintptr_t)((MeshResourceMng_ResolveTree(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edi, xi_ld32(pnx_sp0 + (-28)), in_ebp, ebx, edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t27 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
    *out_edx = t27;
    t28 = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
    t29 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(8))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), t28), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t29) + (0)) == 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_10073406;
    }
    eax = t29;
    edx = t31;
E_100733da:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t32 = (YmResourceFile_fn_10072fb0(arg2, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t33 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, t32) + (52), (uint32_t)(arg3));
    *out_eax = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(arg2));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_10073406: ;
E_10073406:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    goto L_1007340c;
}
