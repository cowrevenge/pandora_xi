/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289a4e */
#define XI_TYPED
#include "mdlview_do_fwrite_10289a4e.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103122d6_103122d6.h"
#include "mdlview_do_fwrite_step_sqop_do_ReturnZero_10289d80.h"

/* not converted yet: sqop_do_ReturnZero */
#ifdef XI_JUDGE32
#include "sqop_do_ReturnZero_102895d0.h"
#ifdef XI_STACK
#define sqop_do_ReturnZero(sp, a0, a1, a2, a4, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(sqop_do_ReturnZero)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqop_do_ReturnZero(sp, a0, a1, a2, a4, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(sqop_do_ReturnZero)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqop_do_ReturnZero(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqop_do_ReturnZero(sp, ...) (sqop_do_ReturnZero)(__VA_ARGS__)
#endif
uint32_t mdlview_do_fwrite(uint32_t pnx_entry, struct o_10289a4e_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_10289a30_v52 *machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    void *t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289a60;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289a6e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289a78;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289a82;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289a8c;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289a96;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289a9f;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289aa6;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289ab4;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_10289aba;
        default:
            break;
    }
E_10289a4e:;
    t1 = ((XI_AT(-36) fn_103122d6((uintptr_t)(&g_103b95b4), 8u, 1u, in_edi, ebx, 0u, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_10289a60:;
    t3 = arg1->f_14;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t3;
    t4 = ((uint32_t)sqop_do_ReturnZero(-44, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t3, in_edi, (uintptr_t)t3, out_eax, out_ecx, out_edx, (uintptr_t)t3, (uintptr_t)t3));
    t5 = ((void *)(*out_ecx));
    eax = t4;
    ecx = (uintptr_t)t5;
E_10289a6e:;
    t6 = arg1->f_18;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t6;
    *out_eax = ((uint32_t)sqop_do_ReturnZero(-52, (uintptr_t)((void *)(*out_ecx)), t6, in_edi, t6, out_eax, out_ecx, out_edx, t6, t6));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    ecx = t7;
    edx = t8;
E_10289a78:;
    t9 = arg1->f_1c;
    *out_eax = t9;
    *out_edx = (uint32_t)edx;
    t10 = ((uint32_t)sqop_do_ReturnZero(-60, (uintptr_t)((void *)(*out_ecx)), t9, in_edi, t9, out_eax, out_ecx, out_edx, t9, t9));
    t11 = (uint32_t)(*out_edx);
    eax = t10;
    edx = t11;
E_10289a82:;
    t12 = arg1->f_20;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t12;
    *out_edx = (uint32_t)edx;
    t13 = ((uint32_t)sqop_do_ReturnZero(-68, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t12, in_edi, (uintptr_t)t12, out_eax, out_ecx, out_edx, (uintptr_t)t12, (uintptr_t)t12));
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10289a8c:;
    if (arg1->f_24 != 0)
    {
        ebx = (uintptr_t)arg1->f_24;
    E_10289a96:;
        if (((int32_t)arg1->f_1c) <= 0)
        {
            eax = arg1->f_1c;
            goto L_10289ab4;
        }
        eax = arg1->f_1c;
        ebp = 0u;
    L_10289a9f:;
    E_10289a9f:;
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = (XI_AT(-28) mdlview_do_fwrite_step_sqop_do_ReturnZero((struct o_10289d80_0 *)((struct o_10289a30_v52 *)ebx), in_edi, ebp, 0u, edx, 0u, out_ecx, out_edx));
        t16 = (*out_ecx);
        t17 = (uint32_t)(*out_edx);
        ecx = t16;
        edx = t17;
    E_10289aa6:;
        if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_1c))
        {
            eax = arg1->f_1c;
            ebx = (uint32_t)ebx + 0x10u;
            ebp = ebp + 1u;
            goto L_10289a9f;
        }
        eax = arg1->f_1c;
    }
L_10289ab4:;
E_10289ab4:;
    *out_eax = (XI_AT(-24) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)in_edi, 0u, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t18 = (uint32_t)(*out_edx);
    edx = t18;
E_10289aba:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = l_4;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 0u;
    return eax;
}

#undef sqop_do_ReturnZero
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlview_do_fwrite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) mdlview_do_fwrite(((a0) == 0x10289a60u ? 1u : (a0) == 0x10289a6eu ? 2u : (a0) == 0x10289a78u ? 3u : (a0) == 0x10289a82u ? 4u : (a0) == 0x10289a8cu ? 5u : (a0) == 0x10289a96u ? 6u : (a0) == 0x10289a9fu ? 7u : (a0) == 0x10289aa6u ? 8u : (a0) == 0x10289ab4u ? 9u : (a0) == 0x10289abau ? 10u : 0u), (struct o_10289a4e_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_10289a30_v52 *)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
