/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d550 */
#define XI_TYPED
#include "sqmdIOWriteLooseShapes_1028d550.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper_1028d4b0.h"
#include "sqmdIOWriteShadowFlags_1028cf60.h"
#include "sqmdModelGetObjectByIndex_wrapper_102798f0.h"
#include "sqmdModel_GetItemName_10279ad0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIOWriteLooseShapes_in_file_sqmdIO */
#ifdef XI_JUDGE32
#include "sqmdIOWriteLooseShapes_in_file_sqmdIO_1028d680.h"
#ifdef XI_STACK
#define sqmdIOWriteLooseShapes_in_file_sqmdIO(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(sqmdIOWriteLooseShapes_in_file_sqmdIO)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define sqmdIOWriteLooseShapes_in_file_sqmdIO(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(sqmdIOWriteLooseShapes_in_file_sqmdIO)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t sqmdIOWriteLooseShapes_in_file_sqmdIO(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdIOWriteLooseShapes_in_file_sqmdIO(sp, ...) (sqmdIOWriteLooseShapes_in_file_sqmdIO)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqmdIOWriteLooseShapes(uint32_t pnx_entry, void *self, uint32_t *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1028d550_9 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(void **)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    void *l_4;
    struct o_10004eb0_0 a_4;
    a_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10002760_0 *t6;
    struct o_1028d550_12 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028d565;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028d56f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028d574;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028d579;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_1028d598;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_1028d599;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_1028d5a7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1028d5be;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_1028d66b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_1028d677;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_1028d678;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((int32_t)((struct o_1028d550_12 *)arg_0x4)->f_58) <= 0)
    {
        ebp = in_ebp;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1028d678;
    }
    eax = 0u;
    ecx = ((struct o_1028d550_12 *)arg_0x4)->f_58;
    edi = (uintptr_t)((struct o_1028d550_12 *)arg_0x4);
L_1028d565:;
E_1028d565:;
    if (arg3[(int32_t)((uint32_t)eax)] == 0u)
    {
        goto L_1028d579;
    }
E_1028d56f:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ecx))
    {
        eax = (uint32_t)eax + 1u;
        goto L_1028d565;
    }
E_1028d574:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1028d579:;
E_1028d579:;
    l_14.f_0 = (uintptr_t)(&g_103ba4ec);
    t1 = arg_0x8;
    l_18.f_0 = t1;
    *out_ebx = t1;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        ((uint32_t)fn_10314d95(-28, (*out_ecx), t1, (uintptr_t)(&g_103ba4ec), (*out_ebx), (*out_edi), (uintptr_t)arg3, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t1, (uintptr_t)(&g_103ba4ec)));
    }
    t2 = (*out_edx);
    if (((int32_t)((struct o_10278010_v1249 *)edi)->f_58) <= 0)
    {
        ebp = in_ebp;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        edx = t2;
        ebx = t1;
    E_1028d598:;
        l_14.f_0 = in_ebp;
        esi = 0u;
        loc_14 = in_ebp;
    L_1028d599:;
    E_1028d599:;
        if (arg3[(int32_t)((uint32_t)esi)] != 1u)
        {
        E_1028d5a7:;
            l_18.f_0 = (uintptr_t)(&a_4);
            l_1c.f_0 = esi;
            l_20.f_0 = (uintptr_t)((struct o_1028d550_12 *)edi);
            *out_eax = (uintptr_t)arg3;
            *out_ecx = (uintptr_t)(&a_4);
            *out_edx = edx;
            {
                l_14.f_0 = loc_14;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                t3 = (XI_AT(-36) sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper((void *)((struct o_10004eb0_0 *)(*out_ecx)), (struct o_1028d4b0_1 *)((struct o_1028d550_12 *)edi), (struct o_10004ed0_0 *)(&a_4), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), esi, &pnx_callee_eax, out_ecx, out_edx));
            }
            t4 = (*out_ecx);
            t5 = (*out_edx);
            if (t3 != 0)
            {
                edx = t5;
                loc_14 = l_14.f_0;
            }
            else
            {
                eax = t3;
                ecx = t4;
                edx = t5;
            E_1028d5be:;
                l_18.f_0 = esi;
                l_1c.f_0 = (uintptr_t)((struct o_1028d550_12 *)edi);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t6 = ((XI_AT(-32) sqmdModelGetObjectByIndex_wrapper((struct o_10279850_0 *)((struct o_1028d550_12 *)edi), esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
                }
                t7 = ((struct o_1028d550_12 *)(*out_ecx));
                t8 = (*out_edx);
                l_20.f_0 = (uintptr_t)t6;
                *out_edx = t8;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = sqmdIOWriteLooseShapes_in_file_sqmdIO(-36, 0x0u, (uintptr_t)t7, (uintptr_t)t6, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                t10 = (uint32_t)(*out_ecx);
                t11 = (*out_edx);
                l_24.f_0 = esi;
                l_28.f_0 = (uintptr_t)((struct o_1028d550_12 *)edi);
                *out_ecx = t10;
                *out_edx = t11;
                {
                    pnx_callee_eax = (*out_eax);
                    t12 = (SqmdModel_GetItemNameKind3((uintptr_t)((struct o_1028d550_12 *)edi), esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t13 = (*out_ecx);
                t14 = (*out_edx);
                l_2c.f_0 = esi;
                l_30.f_0 = 3u;
                l_34.f_0 = (uintptr_t)((struct o_1028d550_12 *)edi);
                arg_0x4 = t12;
                *out_ecx = t13;
                t15 = SqmdModel_FindItemName((struct o_10279bc0_0 *)((struct o_1028d550_12 *)edi), 3u, esi);
                t16 = (*out_ecx);
                l_4 = t15;
                t17 = ((uintptr_t *)((struct o_1028d550_12 *)edi)->f_98)[(int32_t)((uint32_t)esi)];
                l_38.f_0 = t17;
                l_3c.f_0 = 1u;
                l_40.f_0 = (uintptr_t)((struct o_1028d550_12 *)edi);
                *out_eax = t17;
                *out_edx = ((struct o_1028d550_12 *)edi)->f_98;
                t18 = ((struct o_1028d550_12 *)edi)->f_98;
                t19 = (uintptr_t)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)((struct o_1028d550_12 *)edi), 1u, t17, (*out_eax), (*out_edx), (struct o_10001e70_v187 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t20 = (*out_edx);
                t21 = arg_0x4;
                arg_0x8 = t19;
                l_44.f_0 = t21;
                l_48.f_0 = (uintptr_t)(&g_103ba4e0);
                l_4c.f_0 = ebx;
                *out_ebx = ebx;
                *out_ecx = t21;
                {
                    l_44.f_0 = t21;
                    l_40.f_0 = l_40.f_0;
                    l_3c.f_0 = 1u;
                    t22 = ((uint32_t)fn_10314d95(-80, (*out_ecx), ebx, (uintptr_t)(&g_103ba4e0), (*out_ebx), (*out_edi), t20, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, ebx, (uintptr_t)(&g_103ba4e0)));
                }
                t23 = (uint32_t)(*out_ecx);
                t24 = arg_0x8;
                l_50.f_0 = t24;
                l_54.f_0 = (uintptr_t)(&g_103ba2a8);
                l_58.f_0 = ebx;
                *out_ebx = ebx;
                *out_ecx = t23;
                {
                    l_50.f_0 = t24;
                    l_4c.f_0 = l_4c.f_0;
                    l_48.f_0 = (uintptr_t)(&g_103ba4e0);
                    ((uint32_t)fn_10314d95(-92, (*out_ecx), ebx, (uintptr_t)(&g_103ba2a8), (*out_ebx), (*out_edi), t24, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, ebx, (uintptr_t)(&g_103ba2a8)));
                }
                t25 = (uint32_t)(*out_ecx);
                t26 = (*out_edx);
                t27 = (uintptr_t)l_4;
                l_18.f_0 = t27;
                l_1c.f_0 = (uintptr_t)(&g_103ba2a8);
                l_20.f_0 = ebx;
                *out_ebx = ebx;
                *out_eax = t27;
                *out_ecx = t25;
                {
                    l_18.f_0 = t27;
                    l_14.f_0 = l_14.f_0;
                    l_10.f_0 = l_10.f_0;
                    t28 = ((uint32_t)fn_10314d95(-36, (*out_ecx), ebx, (uintptr_t)(&g_103ba2a8), (*out_ebx), (*out_edi), t26, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, ebx, (uintptr_t)(&g_103ba2a8)));
                }
                t29 = (uint32_t)(*out_ecx);
                t30 = (*out_edx);
                l_24.f_0 = t9;
                l_28.f_0 = (uintptr_t)(&g_103ba4d0);
                l_2c.f_0 = ebx;
                *out_ebx = ebx;
                *out_ecx = t29;
                {
                    l_24.f_0 = t9;
                    l_20.f_0 = l_20.f_0;
                    l_1c.f_0 = (uintptr_t)(&g_103ba2a8);
                    t31 = ((uint32_t)fn_10314d95(-48, (*out_ecx), ebx, (uintptr_t)(&g_103ba4d0), (*out_ebx), (*out_edi), t30, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, ebx, (uintptr_t)(&g_103ba4d0)));
                }
                t32 = (uint32_t)(*out_ecx);
                t33 = (uint32_t)(*out_edx);
                l_30.f_0 = esi;
                l_34.f_0 = ebx;
                l_38.f_0 = (uintptr_t)((struct o_1028d550_12 *)edi);
                *out_ebx = ebx;
                *out_ecx = t32;
                *out_edx = t33;
                t34 = (XI_AT(-60) sqmdIOWriteShadowFlags((struct o_1028cf60_0 *)((struct o_1028d550_12 *)edi), ebx, esi, 0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_ecx));
                t35 = (*out_ecx);
                t36 = (*out_edx);
                l_3c.f_0 = (uintptr_t)(&g_103b3238);
                l_40.f_0 = ebx;
                *out_ebx = ebx;
                {
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    l_30.f_0 = l_30.f_0;
                    t37 = ((uint32_t)fn_10314d95(-68, (*out_ecx), ebx, (uintptr_t)(&g_103b3238), (*out_ebx), (*out_edi), t36, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, ebx, (uintptr_t)(&g_103b3238)));
                }
                t38 = (uint32_t)(*out_edx);
                l_44.f_0 = 0x40eu;
                l_48.f_0 = (uintptr_t)(&g_103b98f8);
                l_4c.f_0 = t9;
                arg3[(int32_t)((uint32_t)esi)] = 1u;
                *out_edx = t38;
                ((uint32_t)sqMemFree(-80, t9, (uintptr_t)(&g_103b98f8), 0x40eu, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t39 = (*out_edx);
                edx = t39;
                loc_14 = l_14.f_0;
            }
        }
    E_1028d66b:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_1028d550_12 *)edi)->f_58))
        {
            esi = (uint32_t)esi + 1u;
            goto L_1028d599;
        }
    E_1028d677:;
        ebp = loc_14;
        loc_4 = (uintptr_t)l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
L_1028d678:;
E_1028d678:;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = ebp;
    return;
}

#undef sqMemFree
#undef sqmdIOWriteLooseShapes_in_file_sqmdIO
#undef fn_10314d95
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteLooseShapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) sqmdIOWriteLooseShapes(((a0) == 0x1028d565u ? 1u : (a0) == 0x1028d56fu ? 2u : (a0) == 0x1028d574u ? 3u : (a0) == 0x1028d579u ? 4u : (a0) == 0x1028d598u ? 5u : (a0) == 0x1028d599u ? 6u : (a0) == 0x1028d5a7u ? 7u : (a0) == 0x1028d5beu ? 8u : (a0) == 0x1028d66bu ? 9u : (a0) == 0x1028d677u ? 10u : (a0) == 0x1028d678u ? 11u : 0u), (void *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1028d550_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
