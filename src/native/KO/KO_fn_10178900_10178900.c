/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178900 */
#define XI_TYPED
#include "KO_fn_10178900_10178900.h"
#include "GetIndoorPos_thunk_101779b0.h"
#include "VCalibrate2_es_anmo_shared_step_a_1017a630.h"
#include "XiActor_fn_100852d0_100852d0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_wraps_InitArea_10186d30.h"
#include "gcZoneSubMapChangeSet_100fc680.h"
#include "identity_arg_passthrough_10178dd0.h"

/* not converted yet: YmResource_AddRef */
#ifdef XI_JUDGE32
#include "YmResource_AddRef_10071e90.h"
#define YmResource_AddRef(a0, a1, a2, a3, a4, a5) (YmResource_AddRef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmResource_AddRef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmResourceFile_Load_ileFiP14YmResourceFile */
#ifdef XI_JUDGE32
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#ifdef XI_STACK
#define YmResourceFile_Load_ileFiP14YmResourceFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(YmResourceFile_Load_ileFiP14YmResourceFile)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define YmResourceFile_Load_ileFiP14YmResourceFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(YmResourceFile_Load_ileFiP14YmResourceFile)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t YmResourceFile_Load_ileFiP14YmResourceFile(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YmResourceFile_Load_ileFiP14YmResourceFile(sp, ...) (YmResourceFile_Load_ileFiP14YmResourceFile)(__VA_ARGS__)
#endif
/* not converted yet: YmResourceFile_ReferenceLoad */
#ifdef XI_JUDGE32
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#ifdef XI_STACK
#define YmResourceFile_ReferenceLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(YmResourceFile_ReferenceLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define YmResourceFile_ReferenceLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(YmResourceFile_ReferenceLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t YmResourceFile_ReferenceLoad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YmResourceFile_ReferenceLoad(sp, ...) (YmResourceFile_ReferenceLoad)(__VA_ARGS__)
#endif
/* not converted yet: KO_fn_10178ac0 */
#ifdef XI_JUDGE32
#include "KO_fn_10178ac0_10178ac0.h"
#ifdef XI_STACK
#define KO_fn_10178ac0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(KO_fn_10178ac0)((struct KO *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define KO_fn_10178ac0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(KO_fn_10178ac0)((struct KO *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t KO_fn_10178ac0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KO_fn_10178ac0(sp, ...) (KO_fn_10178ac0)(__VA_ARGS__)
#endif
uintptr_t KO_fn_10178900(uint32_t pnx_entry, struct o_10178900_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10178900_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#define a_4 (*(struct o_10178900_v133 *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct x_YmMcb l_10;
    struct o_10178900_v133 a_4;
    a_4.f_0 = (struct o_10001e70_v183 *)arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    struct o_10018a50_v5 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10178900_v133 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            self = ((struct o_10178900_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_1c;
            in_esi = l_18;
            in_ebp = l_14;
            *out_ebp = l_14;
            *out_edi = l_1c;
            *out_esi = l_18;
            goto E_10178914;
        case 2:
            in_eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            self = ((struct o_10178900_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_1c;
            in_esi = l_18;
            in_ebp = l_14;
            *out_ebp = l_14;
            *out_edi = l_1c;
            *out_esi = l_18;
            goto E_10178927;
        case 3:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c;
            in_esi = l_18;
            in_ebp = l_14;
            *out_ebp = l_14;
            *out_edi = l_1c;
            *out_esi = l_18;
            goto E_10178938;
        case 4:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1017894d;
        case 5:
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10178962;
        case 6:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1017896a;
        case 7:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10178970;
        case 8:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789a2;
        case 9:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789a6;
        case 10:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789a8;
        case 11:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789b9;
        case 12:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789be;
        case 13:
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789c6;
        case 14:
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789dc;
        case 15:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789e3;
        case 16:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10178900_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            goto E_10178a14;
        default:
            break;
    }
E_10178900:;
    l_14 = in_ebp;
    l_18 = in_esi;
    l_1c = in_edi;
    if (((int32_t)arg1) <= 0)
    {
        eax = in_eax;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
    E_10178914:;
        self->f_38 = 1u;
        if (self->f_d8 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_10178927:;
            l_20 = 1u;
            *out_eax = ((uint32_t)KO_fn_10178ac0(-36, (uintptr_t)self, 1u, 0u, in_ebx, 0u, in_edx, 0u, out_eax, out_edx));
            t1 = (*out_edx);
            self->f_17c = 0xffffffffu;
            edx = t1;
        }
    E_10178938:;
        l_20 = arg1;
        l_24 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = edx;
        t2 = (GetIndoorPos_thunk(eax, out_ecx, out_edx), 0u);
        t3 = (*out_edx);
        if (t2 == 0u)
        {
            eax = t2;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            edx = t3;
        E_1017894d:;
            self->f_48 = arg1;
            self->a_4c[2] = 1u;
            if (((int32_t)arg1) >= 700)
            {
                goto L_1017896a;
            }
        E_10178962:;
            if (((int32_t)arg1) < 600)
            {
                eax = arg1 + 0x64u;
                goto L_10178970;
            }
        L_1017896a:;
        E_1017896a:;
            eax = arg1 + 0x144f7u;
        L_10178970:;
        E_10178970:;
            l_20 = eax;
            *out_eax = eax;
            *out_edx = edx;
            t4 = (identity_arg_passthrough(eax, out_eax), ((struct o_10018a50_v5 *)(*out_eax)));
            t5 = (*out_edx);
            l_20 = (uintptr_t)t4;
            l_24 = (uintptr_t)(&a_4);
            t6 = YmResourceFile_ReferenceLoad(-40, 0x0u, g_1047d128, (uintptr_t)(&a_4), (uintptr_t)t4, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_4), (uintptr_t)t4);
            l_20 = (uintptr_t)t4;
            l_24 = (uintptr_t)(&a_4);
            *out_edx = (uintptr_t)(&a_4);
            t7 = ((struct o_10178900_v133 *)YmResourceFile_Load_ileFiP14YmResourceFile(-40, 0x0u, g_1047d128, (uintptr_t)(&a_4), (uintptr_t)t4, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_4), (uintptr_t)t4));
            t8 = (*out_edx);
            if (t7->f_0 == 0)
            {
                edx = t8;
            E_101789a6:;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)t7->f_0;
                edx = t8;
            E_101789a2:;
                eax = *((uint32_t *)eax);
            }
        E_101789a8:;
            self->f_12c = eax;
            self->a_4c[2] = 0u;
            if (self->f_12c == 0)
            {
                ecx = self->f_12c;
            }
            else
            {
                ecx = self->f_12c;
            E_101789b9:;
                *out_edx = edx;
                *out_eax = (YmResource_AddRef(ecx, eax, ecx, (*out_edx), out_eax, out_edx), (*out_eax));
                t9 = (uintptr_t)((void *)(*out_ecx));
                t10 = (*out_edx);
                ecx = t9;
                edx = t10;
            }
        E_101789be:;
            if (arg2 != 0u)
            {
            E_101789dc:;
                g_10376ee8.f_0_1 = (uint8_t)1u;
                eax = arg2;
            }
            else
            {
            E_101789c6:;
                t11 = (arg2 & 0xffff0000u) | (uint32_t)self->f_48;
                l_20 = t11;
                l_24 = 1u;
                *out_eax = t11;
                *out_edx = edx;
                t12 = gcZoneSubMapChangeSet(((void *)(*out_ecx)), 1u, t11, edx, out_eax, out_ecx, out_edx);
                t13 = (*out_edx);
                g_10376ee8.f_0_1 = (uint8_t)((uint8_t)t12);
                eax = t12;
                edx = t13;
            }
        E_101789e3:;
            t14 = self->f_48;
            self->f_17c = t14;
            *out_eax = eax;
            t15 = VCalibrate2_es_anmo_shared_step_a((struct o_1017a630_0 *)self);
            l_20 = (uintptr_t)(&self->f_d8);
            t16 = self->f_12c;
            l_24 = t16;
            *out_edx = t16;
            t17 = (XI_AT(-40) XiZone_wraps_InitArea(t16, (struct o_10186d30_1 *)(&self->f_d8), eax, 0u, 0u, edx, 0u, out_eax, out_ecx, out_edx));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            l_20 = 0x30317665u;
            *out_ecx = t18;
            *out_edx = t19;
            t20 = (XiZone_FindSubArea(0x30317665u, out_eax, out_ecx, out_edx), (*out_eax));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            self->a_4c[1] = t20;
            t23 = (XI_AT(-32) XiActor_fn_100852d0(0u, (*out_eax), t22, 0u, 0, out_eax, out_edx, &pnx_callee_esi));
            eax = t23;
            loc_14 = l_14;
            loc_18 = l_18;
            loc_1c = l_1c;
        }
    }
E_10178a14:;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return eax;
}

#undef YmResource_AddRef
#undef YmResourceFile_Load_ileFiP14YmResourceFile
#undef YmResourceFile_ReferenceLoad
#undef KO_fn_10178ac0
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_10178900(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) KO_fn_10178900(((a0) == 0x10178914u ? 1u : (a0) == 0x10178927u ? 2u : (a0) == 0x10178938u ? 3u : (a0) == 0x1017894du ? 4u : (a0) == 0x10178962u ? 5u : (a0) == 0x1017896au ? 6u : (a0) == 0x10178970u ? 7u : (a0) == 0x101789a2u ? 8u : (a0) == 0x101789a6u ? 9u : (a0) == 0x101789a8u ? 10u : (a0) == 0x101789b9u ? 11u : (a0) == 0x101789beu ? 12u : (a0) == 0x101789c6u ? 13u : (a0) == 0x101789dcu ? 14u : (a0) == 0x101789e3u ? 15u : (a0) == 0x10178a14u ? 16u : 0u), (struct o_10178900_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10178900_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
