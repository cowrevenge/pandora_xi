/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035bc0 */
#define XI_TYPED
#include "YmSoundElem_ChangeMasterVolume_10035bc0.h"
#include "CMoTask_CtorByMode_10035a00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmSoundElem_ChangeMasterVolume(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10010d20_v747 *t1;
    struct o_10010d20_v747 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10010d20_v747 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10010d20_v747 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100013c0_v172 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_100013c0_v172 *t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035bf0;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c0f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c30;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c43;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c64;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c73;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c7b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c7f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c92;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c99;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035c9d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035ca6;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035cae;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035cbd;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035cc1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035cc5;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035ce7;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035cf8;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035cfa;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035d07;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10035d2f;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10010d20_v747 *)(XI_AT(-36) Mem_AllocFromArea(((void *)(*out_ecx)), 0x48u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0(t1, t2, out_edx);
    t4 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        goto L_10035d2f;
    }
    eax = t3;
    edx = t4;
    esi = (uintptr_t)t1;
E_10035bf0:;
    t5 = arg_0x8;
    t6 = arg_0x4;
    t7 = (XI_AT(-36) CMoTask_CtorByMode((struct o_10035a00_0 *)esi, t6, t5, 1u, eax, edx, out_edx));
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (*out_edx);
    arg_0x4 = t7;
    if (t7 == 0)
    {
        goto L_10035d2f;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    ebp = t6;
    edi = t5;
E_10035c0f:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((struct o_10010d20_v747 *)(XI_AT(-36) Mem_AllocFromArea(((void *)(*out_ecx)), 0x48u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t11 = (*out_edx);
    t12 = YmTask_fn_100748f0(t10, t11, out_edx);
    t13 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t10 == 0)
    {
        edx = t13;
        goto L_10035c73;
    }
    eax = t12;
    edx = t13;
    esi = (uintptr_t)t10;
E_10035c30:;
    t14 = (XI_AT(-36) CMoTask_CtorByMode((struct o_10035a00_0 *)esi, ebp, edi, 2u, eax, edx, out_edx));
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    arg_0x8 = t14;
    if (t14 == 0)
    {
        edx = t16;
        ebx = 0u;
        goto L_10035c7b;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_10035c43:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = ((struct o_10010d20_v747 *)(XI_AT(-36) Mem_AllocFromArea(((void *)(*out_ecx)), 0x48u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t18 = (*out_edx);
    t19 = YmTask_fn_100748f0(t17, t18, out_edx);
    t20 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t17 == 0)
    {
        edx = t20;
        goto L_10035cbd;
    }
    eax = t19;
    edx = t20;
    esi = (uintptr_t)t17;
E_10035c64:;
    t21 = (XI_AT(-36) CMoTask_CtorByMode((struct o_10035a00_0 *)esi, ebp, edi, 4u, eax, edx, out_edx));
    t22 = (uintptr_t)((void *)(*out_ecx));
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    ebx = t21;
E_10035cc1:;
    if (ebx == 0)
    {
        goto L_10035c7b;
    }
E_10035cc5:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = ((struct o_10010d20_v747 *)(XI_AT(-36) Mem_AllocFromArea(((void *)(*out_ecx)), 0x48u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t25 = (*out_edx);
    t26 = YmTask_fn_100748f0(t24, t25, out_edx);
    t27 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t24 == 0)
    {
        edx = t27;
        goto L_10035cfa;
    }
    eax = t26;
    edx = t27;
    esi = (uintptr_t)t24;
E_10035ce7:;
    t28 = (XI_AT(-36) CMoTask_CtorByMode((struct o_10035a00_0 *)esi, ebp, edi, 8u, eax, edx, out_edx));
    t29 = (*out_edx);
    if (t28 != 0)
    {
        eax = t28;
        edx = t29;
        esi = t28;
        goto L_10035d07;
    }
    edx = t29;
    esi = t28;
E_10035cf8:;
L_10035c7f:;
E_10035c7f:;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)arg_0x4));
    *out_edx = edx;
    t36 = *((struct o_100013c0_v172 **)arg_0x4);
    t37 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t36 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)arg_0x4), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t38 = (*out_edx);
    if (arg_0x8 == 0)
    {
        eax = t37;
        edx = t38;
    }
    else
    {
        eax = t37;
        ecx = arg_0x8;
    E_10035c92:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t39 = *((uintptr_t *)ecx);
        t40 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t39 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
    }
E_10035c99:;
    if (ebx != 0)
    {
    E_10035c9d:;
        *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ebx));
        t42 = *((struct o_100013c0_v172 **)ebx);
        t43 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t42 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ebx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        eax = t43;
    }
E_10035ca6:;
    if (esi == 0)
    {
        goto L_10035d2f;
    }
E_10035cae:;
    XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_100013c0_v172 **)esi)) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10035c73:;
E_10035c73:;
    arg_0x8 = 0u;
    ebx = 0u;
L_10035c7b:;
E_10035c7b:;
    esi = 0u;
    goto L_10035c7f;
L_10035cbd:;
E_10035cbd:;
    ebx = 0u;
    goto L_10035c7b;
L_10035cfa:;
E_10035cfa:;
    goto L_10035c7b;
L_10035d07:;
E_10035d07:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-28) glow_tasks_walk((uintptr_t)((struct o_100013c0_v172 **)arg_0x4), 5u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-28) glow_tasks_walk(arg_0x8, 5u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    *out_edx = t33;
    {
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-28) glow_tasks_walk(ebx, 5u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) glow_tasks_walk(esi, 5u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_10035d2f:;
E_10035d2f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_ChangeMasterVolume(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) YmSoundElem_ChangeMasterVolume(((a0) == 0x10035bf0u ? 1u : (a0) == 0x10035c0fu ? 2u : (a0) == 0x10035c30u ? 3u : (a0) == 0x10035c43u ? 4u : (a0) == 0x10035c64u ? 5u : (a0) == 0x10035c73u ? 6u : (a0) == 0x10035c7bu ? 7u : (a0) == 0x10035c7fu ? 8u : (a0) == 0x10035c92u ? 9u : (a0) == 0x10035c99u ? 10u : (a0) == 0x10035c9du ? 11u : (a0) == 0x10035ca6u ? 12u : (a0) == 0x10035caeu ? 13u : (a0) == 0x10035cbdu ? 14u : (a0) == 0x10035cc1u ? 15u : (a0) == 0x10035cc5u ? 16u : (a0) == 0x10035ce7u ? 17u : (a0) == 0x10035cf8u ? 18u : (a0) == 0x10035cfau ? 19u : (a0) == 0x10035d07u ? 20u : (a0) == 0x10035d2fu ? 21u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
