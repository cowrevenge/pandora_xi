/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100730e0 */
#define XI_TYPED
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"

/* not converted yet: CMoTask_Constructor */
#ifdef XI_JUDGE32
#include "CMoTask_Constructor_10074740.h"
#ifdef XI_STACK
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CMoTask_Constructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoTask_Constructor(sp, ...) (CMoTask_Constructor)(__VA_ARGS__)
#endif
/* not converted yet: YmTask_fn_10074f30 */
#ifdef XI_JUDGE32
#include "YmTask_fn_10074f30_10074f30.h"
#define YmTask_fn_10074f30(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(YmTask_fn_10074f30)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t YmTask_fn_10074f30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CMoResource_FindOrCreateTask(uint32_t pnx_entry, struct o_10037ef0_v12 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    uintptr_t a_8;
    a_8 = arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10014390_v655 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100730e9;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100730ed;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100730ef;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            loc_4 = l_4.f_0;
            goto E_100730f8;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10073103;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10073108;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1007310f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10073113;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10073115;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            loc_4 = l_4.f_0;
            goto E_10073119;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1007312e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10073150;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1007316d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1007317e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10073180;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100731a3;
        default:
            break;
    }
    if (g_1047cf84 == 0)
    {
        eax = g_1047cf84;
    E_100730ed:;
        edx = 0u;
    }
    else
    {
        eax = g_1047cf84;
    E_100730e9:;
        edx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100730ef:;
    l_4.f_0 = in_edi;
    if (edx == 0)
    {
        loc_4 = in_edi;
        goto L_10073119;
    }
    loc_4 = in_edi;
L_100730f8:;
E_100730f8:;
    *out_eax = (uintptr_t)((struct o_100730e0_v72 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != t2)
    {
        eax = t1;
        edx = t2;
        goto L_10073108;
    }
    eax = t1;
    edx = t2;
E_10073103:;
    if (((struct o_1004e3a0_0 *)edx)->f_34 == arg2)
    {
        goto L_1007316d;
    }
L_10073108:;
E_10073108:;
    if (((struct o_1000c050_v5 *)edx)->f_10 == 0u)
    {
    E_10073113:;
        edx = 0u;
    }
    else
    {
        edx = ((struct o_1000c050_v5 *)edx)->f_10;
    E_1007310f:;
        edx = ((struct o_100013c0_t3 *)edx)->f_0;
    }
E_10073115:;
    if (edx != 0)
    {
        loc_4 = l_4.f_0;
        goto L_100730f8;
    }
    loc_4 = l_4.f_0;
L_10073119:;
E_10073119:;
    l_8.f_0 = 0x4d727400u;
    l_c.f_0 = arg2;
    *out_eax = (uintptr_t)((struct o_100730e0_v72 *)eax);
    *out_edx = edx;
    t5 = g_1047d140;
    t6 = YmTask_fn_10074f30(t5, arg2, 0x4d727400u, (*out_edx), out_edx);
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (*out_edx);
    if (t6 != 0)
    {
        eax = t6;
        edx = t8;
        goto L_100731a3;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1007312e:;
    l_8.f_0 = in_esi;
    l_c.f_0 = eax;
    l_10.f_0 = 4u;
    l_14.f_0 = 0x49u;
    *out_eax = eax;
    *out_edx = edx;
    t9 = ((struct o_10014390_v655 *)(XI_AT(-24) Mem_AllocFromArea(((void *)(*out_ecx)), 0x49u, 4u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t10 = (*out_edx);
    t11 = YmTask_fn_100748f0(t9, t10, out_edx);
    t12 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t9 == 0)
    {
        eax = t11;
        edx = t12;
    E_1007317e:;
        esi = 0u;
    }
    else
    {
        eax = t11;
        edx = t12;
        esi = (uintptr_t)t9;
    E_10073150:;
        t13 = CMoTask_Constructor(-12, (uintptr_t)((struct o_100729e0_0 *)esi), eax, edx, &pnx_callee_eax, out_edx);
        t14 = (*out_edx);
        ((struct o_100729e0_0 *)esi)->f_0 = (struct o_100013c0_v172 *)c_1032c908;
        ((struct o_100729e0_0 *)esi)->f_38 = 0;
        ((struct o_100729e0_0 *)esi)->f_45 = 0;
        eax = t13;
        edx = t14;
    }
E_10073180:;
    *out_eax = (uintptr_t)((struct o_100730e0_v72 *)eax);
    t15 = (XI_AT(-12) YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object((uintptr_t)((struct o_100730e0_v135 *)esi), (*out_eax), out_edx));
    l_c.f_0 = arg2;
    l_10.f_0 = (uintptr_t)(&a_8);
    *out_edx = (uintptr_t)(&a_8);
    t16 = ((uintptr_t *)(XI_AT(-20) ResourceLoadTask_Start((struct o_10072c30_0 *)((struct o_100730e0_v135 *)esi), (struct o_10004ed0_0 *)(&a_8), arg2, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
    t17 = (*out_edx);
    t18 = l_8.f_0;
    t19 = l_4.f_0;
    arg1->f_0 = *t16;
    *out_esi = t18;
    *out_edi = t19;
    *out_edx = t17;
    return (uintptr_t)arg1;
L_1007316d:;
E_1007316d:;
    ((struct o_100730e0_v152 *)edx)->f_19 = (uint8_t)(((struct o_100730e0_v152 *)edx)->f_19 | 0x80u);
    t3 = ((struct o_100730e0_v152 *)edx)->f_14;
    t4 = l_4.f_0;
    arg1->f_0 = t3;
    *out_esi = in_esi;
    *out_edi = t4;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_100731a3:;
E_100731a3:;
    t20 = ((struct o_100730e0_v160 *)eax)->f_3d;
    t21 = l_4.f_0;
    arg1->f_0 = t20;
    *out_esi = in_esi;
    *out_edi = t21;
    *out_edx = edx;
    return (uintptr_t)arg1;
}

#undef CMoTask_Constructor
#undef YmTask_fn_10074f30
#undef a_8
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_FindOrCreateTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoResource_FindOrCreateTask(((a0) == 0x100730e9u ? 1u : (a0) == 0x100730edu ? 2u : (a0) == 0x100730efu ? 3u : (a0) == 0x100730f8u ? 4u : (a0) == 0x10073103u ? 5u : (a0) == 0x10073108u ? 6u : (a0) == 0x1007310fu ? 7u : (a0) == 0x10073113u ? 8u : (a0) == 0x10073115u ? 9u : (a0) == 0x10073119u ? 10u : (a0) == 0x1007312eu ? 11u : (a0) == 0x10073150u ? 12u : (a0) == 0x1007316du ? 13u : (a0) == 0x1007317eu ? 14u : (a0) == 0x10073180u ? 15u : (a0) == 0x100731a3u ? 16u : 0u), (struct o_10037ef0_v12 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
