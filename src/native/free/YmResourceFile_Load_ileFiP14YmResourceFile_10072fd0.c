/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "MeshResourceMng_ResolveTree_10073430.h"
#include "SchedularOps_ClearDword0_1005e110.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResourceFile_fn_10074280_10074280.h"
#include "operator_delete_10311bf0.h"

uint32_t YmResourceFile_Load_ileFiP14YmResourceFile(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t3;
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
    case 0x10072fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10072fef;
    case 0x10072ff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10072ff8;
    case 0x10073005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10073005;
    case 0x1007300eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1007300e;
    case 0x10073015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10073015;
    case 0x1007302bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1007302b;
    case 0x1007303eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1007303e;
    case 0x10073053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10073053;
    case 0x10073080u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10073080;
    case 0x100730a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100730a8;
    case 0x100730c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100730c1;
    case 0x100730cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100730ca;
    default: break;
    }
E_10072fd0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = (YmResourceFile_fn_10074280(arg2), 0u);
    t1 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1047cf84u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
        edx = t1;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10073015;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
E_10072fef:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10073015;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_10072ff8: ;
E_10072ff8:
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
        goto L_1007300e;
    }
    eax = t3;
    edx = t4;
    esi = t2;
E_10073005:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) == arg2) goto L_100730a8;
L_1007300e: ;
E_1007300e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_10072ff8;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10073015: ;
E_10073015:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t6 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t5), arg2, eax, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((int32_t)t6 <= 0) goto L_100730ca;
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t6;
E_1007302b:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = Allocator_Generic(edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if (t9 == 0u) goto L_100730ca;
    eax = t9;
    edx = t10;
    esi = t9;
E_1007303e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t12 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t11), 0u, arg2, esi, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0xffffffffu)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100730c1;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_10073053:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t15 = (SchedularOps_ClearDword0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)))), 0u);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t17 = (uint32_t)(uintptr_t)((MeshResourceMng_ResolveTree(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi, xi_ld32(pnx_sp0 + (-28)), in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
    t19 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(8))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), t18), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t19) + (0)) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_100730c1;
    }
    eax = t19;
    edx = t21;
E_10073080:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t22 = (YmResourceFile_fn_10072fb0(arg2, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, t22) + (52), (uint32_t)(arg2));
    *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(arg2));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return arg1;
L_100730a8: ;
E_100730a8:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (25), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (25)) | 0x80u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return arg1;
L_100730c1: ;
E_100730c1:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
L_100730ca: ;
E_100730ca:
    t25 = xi_ld32(pnx_sp0 + (-16));
    t26 = xi_ld32(pnx_sp0 + (-20));
    t27 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = t26;
    *out_edi = t27;
    *out_ebp = t25;
    return arg1;
}
