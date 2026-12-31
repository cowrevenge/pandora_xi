/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_FsMacroContainer_report_load_error_101a1e20.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"
#include "TextInputFiles_CopyRecord6x3D_101a1790.h"
#include "TextInputFiles_ValidateRecord6x3D_101a1840.h"
#include "fn_10312031_10312031.h"

void FsMacroContainer_FsMacroContainer_report_load_error(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x120u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    case 0x101a1e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1e3a;
    case 0x101a1e7eu: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1e7e;
    case 0x101a1e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1e83;
    case 0x101a1e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1e8b;
    case 0x101a1e9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101a1e9b;
    case 0x101a1ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101a1ea9;
    case 0x101a1eccu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1ecc;
    case 0x101a1edau: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1eda;
    case 0x101a1ee5u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1ee5;
    case 0x101a1ef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1ef4;
    case 0x101a1f04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101a1f04;
    case 0x101a1f0fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1f0f;
    case 0x101a1f28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1f28;
    case 0x101a1f3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101a1f3f;
    case 0x101a1f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101a1f49;
    case 0x101a1f6cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1f6c;
    case 0x101a1f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101a1f8d;
    case 0x101a1f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101a1f9d;
    default: break;
    }
E_101a1e20:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_edi));
    if (arg1 != 2u) goto L_101a1e7e;
E_101a1e3a:
    t1 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (7608)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg4) + (7608)) >> 0x1fu)) >> 1u) + 1u;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg4) + (7616)) + 1u;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xc8u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(7u));
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg4) + (7608)) >> 0x1fu);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg4) + (7608));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc8u, 0u, pnx_esp, 7u, 0xc8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = arg4;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x10cu;
    t7 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t4, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = arg4;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x110u;
    t9 = CTkMsgWinData_AddErrorString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, in_df, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101a1e83: ;
E_101a1e83:
    esi = arg4 + 4u;
    edi = 0x14u;
L_101a1e8b: ;
E_101a1e8b:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x110u;
    t11 = (TextInputFiles_ClearRecord6x3D(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    if (edi != 1u)
    {
        eax = t11;
        edx = t12;
        esi = esi + 0x17cu;
        edi = edi - 1u;
        goto L_101a1e8b;
    }
    eax = t11;
E_101a1e9b:
    if (xi_ld8(XI_PTR(unsigned char *, arg4) + (9055)) != 0u) goto L_101a1f9d;
E_101a1ea9:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x103d3c84u));
    t13 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (7612)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg4) + (7612)) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t13));
    pnx_esp = pnx_sp0_src - 0x110u;
    (FsMacroContainer_incrementPage(XI_CAST(unsigned char *, arg4), t13, 0x103d3c84u, 0u, 0u, in_df, ebx, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    return;
L_101a1e7e: ;
E_101a1e7e:
    if (arg1 != 1u) goto L_101a1ecc;
    eax = arg1;
    edx = in_edx;
    goto L_101a1e83;
L_101a1ecc: ;
E_101a1ecc:
    if (arg3 == 0x1ea0u) goto L_101a1f0f;
E_101a1eda:
    if (arg3 == 0x1db0u) goto L_101a1f6c;
E_101a1ee5:
    eax = arg3;
    edx = arg4;
    esi = arg4 + 4u;
    edi = 0x14u;
L_101a1ef4: ;
E_101a1ef4:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x110u;
    t14 = (TextInputFiles_ClearRecord6x3D(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    if (edi != 1u)
    {
        eax = t14;
        edx = t15;
        esi = esi + 0x17cu;
        edi = edi - 1u;
        goto L_101a1ef4;
    }
E_101a1f04:
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    return;
L_101a1f0f: ;
E_101a1f0f:
    eax = arg2;
    edx = in_edx;
    ebx = 0x14u;
    esi = arg2 + 0x10u;
    edi = arg4 + 4u;
L_101a1f28: ;
E_101a1f28:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x110u;
    t18 = TextInputFiles_CopyRecord6x3D(XI_CAST(unsigned char *, edi), esi, in_df);
    t19 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t18;
        edx = t19;
        ebx = ebx - 1u;
        esi = esi + 0x188u;
        edi = edi + 0x17cu;
        goto L_101a1f28;
    }
    eax = t18;
E_101a1f3f:
    if (xi_ld8(XI_PTR(unsigned char *, arg4) + (9055)) != 0u) goto L_101a1f9d;
E_101a1f49:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x103d3c84u));
    t20 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (7612)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg4) + (7612)) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t20));
    pnx_esp = pnx_sp0_src - 0x110u;
    (FsMacroContainer_incrementPage(XI_CAST(unsigned char *, arg4), t20, 0x103d3c84u, 0u, 0u, in_df, ebx, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    return;
L_101a1f6c: ;
E_101a1f6c:
    esi = arg2;
    edi = arg4 + 4u;
    ecx = 0x76cu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = arg4 + 4u;
    edx = in_edx;
    esi = arg4 + 4u;
    edi = 0x14u;
L_101a1f8d: ;
E_101a1f8d:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x110u;
    t16 = TextInputFiles_ValidateRecord6x3D(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
    t17 = (*out_edx);
    if (edi != 1u)
    {
        eax = t16;
        edx = t17;
        esi = esi + 0x17cu;
        edi = edi - 1u;
        goto L_101a1f8d;
    }
L_101a1f9d: ;
E_101a1f9d:
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    return;
}
