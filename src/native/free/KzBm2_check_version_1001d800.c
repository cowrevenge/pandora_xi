/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d800 */
#define XI_TYPED
#include "KzBm2_check_version_1001d800.h"
#include "CMoBpRes_find_texture_by_name_shared_step_1001d8e0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Kz_check_version_noop_10017d50.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexMgr_Enqueue_1003ab80.h"
#include "TexObj_CreateAndUpload_10039a30.h"
#include "YmResource_YmResource_add_root_ref_10071f50.h"

/* not converted yet: Util_Copy16Bytes */
#ifdef XI_JUDGE32
#include "Util_Copy16Bytes_10039810.h"
#define Util_Copy16Bytes(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(Util_Copy16Bytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t Util_Copy16Bytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: texture_object_ctor */
#ifdef XI_JUDGE32
#include "texture_object_ctor_10039920.h"
#ifdef XI_STACK
#define texture_object_ctor(sp, a0, a2, a3, a4, a5) (texture_object_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define texture_object_ctor(sp, a0, a2, a3, a4, a5) (texture_object_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void texture_object_ctor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define texture_object_ctor(sp, ...) (texture_object_ctor)(__VA_ARGS__)
#endif
/* not converted yet: TexMgr_FindByName */
#ifdef XI_JUDGE32
#include "TexMgr_FindByName_1003aea0.h"
#define TexMgr_FindByName(a0, a1, a2, a3, a4, a5) (TexMgr_FindByName)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void TexMgr_FindByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t KzBm2_check_version(uint32_t pnx_entry, struct o_1001d800_1 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_1001d800_5 *machine_edi, struct o_1001d800_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    void *t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_1001d800_v69 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1001d800_8 *t17;
    uint32_t t18;
    struct o_1001d800_8 *t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1001d800_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1001d818;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1001d800_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1001d81f;
        case 3:
            eax = (*out_eax);
            self = ((struct o_1001d800_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1001d831;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001d800_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1001d841;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001d800_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18;
            loc_14 = l_14;
            goto E_1001d84e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001d800_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1001d871;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001d800_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1001d87f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001d800_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1001d88c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001d800_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1001d8b2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001d800_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1001d8b9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001d800_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1001d8bc;
        default:
            break;
    }
E_1001d800:;
    l_14 = in_esi;
    l_18 = in_edi;
    if (((self->f_30 >> 4u) & 7u) > 3u)
    {
        eax = (self->f_30 >> 4u) & 7u;
        goto L_1001d831;
    }
    eax = (self->f_30 >> 4u) & 7u;
E_1001d818:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1001d81f;
        case 1:
            ;
        case 2:
            ;
        case 3:
            edx = (uintptr_t)((void *)in_edx);
            loc_14 = in_esi;
            loc_18 = in_edi;
            goto L_1001d84e;
        default:
            XI_TRAP(0x01d818u, "switch");
    }
    return 0;
L_1001d81f:;
E_1001d81f:;
    l_1c = (uintptr_t)self;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)((void *)in_edx);
    t2 = (Kz_check_version_noop(), 0u);
    t3 = (*out_ecx);
    t4 = ((void *)(*out_edx));
    t5 = (self->f_30 >> 4u) & 7u;
    l_20 = t5;
    eax = t5;
    ecx = t3;
    edx = (uintptr_t)t4;
L_1001d841:;
E_1001d841:;
    l_24 = (uintptr_t)(&g_103511f4);
    *out_eax = eax;
    *out_edx = (uintptr_t)((void *)edx);
    t10 = (ErrorReport_NoOpVarargsA(), 0u);
    t11 = ((void *)(*out_edx));
    eax = t10;
    edx = (uintptr_t)t11;
    loc_14 = l_14;
    loc_18 = l_18;
L_1001d84e:;
E_1001d84e:;
    l_1c = (uintptr_t)(&self->p_31);
    *out_eax = eax;
    t12 = ((uint32_t)Util_Copy16Bytes((uintptr_t)((void *)edx), (uintptr_t)(&l_10), (uintptr_t)(&self->p_31), out_ecx, out_edx));
    l_1c = 0u;
    l_20 = (uintptr_t)self;
    l_24 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    t13 = g_1047b970;
    t14 = (TexMgr_FindByName((uintptr_t)(&l_10), (uintptr_t)self, 0u, out_eax, out_ecx, out_edx), ((struct o_1001d800_v69 *)(*out_eax)));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0)
    {
        eax = (uintptr_t)t14;
        edx = t16;
        edi = (uintptr_t)t14;
        goto L_1001d8b9;
    }
    eax = (uintptr_t)t14;
    ecx = t15;
    edx = t16;
E_1001d871:;
    l_1c = 0x48u;
    *out_eax = eax;
    *out_edx = edx;
    t17 = ((struct o_1001d800_8 *)(XI_AT(-32) Mem_AllocDefault(0x48u, edx, out_ecx, out_edx)));
    t18 = (uint32_t)(*out_edx);
    if (t17 == 0)
    {
        eax = (uintptr_t)t17;
        edx = t18;
        goto L_1001d8bc;
    }
    eax = (uintptr_t)t17;
    edx = t18;
E_1001d87f:;
    *out_eax = (uintptr_t)((struct o_1001d800_8 *)eax);
    *out_edx = edx;
    t19 = (texture_object_ctor(-28, (uintptr_t)((struct o_1001d800_8 *)eax), out_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_1001d800_8 *)(*out_eax)));
    t20 = (*out_edx);
    if (t19 == 0)
    {
        eax = (uintptr_t)t19;
        edx = t20;
        goto L_1001d8bc;
    }
    eax = (uintptr_t)t19;
    edx = t20;
    edi = (uintptr_t)t19;
E_1001d88c:;
    l_1c = (uintptr_t)((struct o_1001d800_v103 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t21 = (uint32_t)((uint32_t)((XI_AT(-32) CMoBpRes_find_texture_by_name_shared_step((uintptr_t)self, (struct o_1001d8e0_1 *)((struct o_1001d800_v103 *)edi), eax, (uintptr_t)((struct o_1001d800_v103 *)edi), 0u, out_ecx)), 0u));
    t22 = (*out_edx);
    l_1c = (uintptr_t)((struct o_1001d800_v103 *)edi);
    *out_edx = t22;
    t23 = (TexMgr_Enqueue((struct o_1003ab80_0 *)((struct o_1001d800_v103 *)edi), out_eax, out_ecx, out_edx), (*out_eax));
    t24 = (*out_edx);
    *out_edx = t24;
    (YmResource_YmResource_add_root_ref(eax, out_ecx, out_edx), 0u);
    t25 = (*out_edx);
    if (((struct o_100108b0_v460 *)g_1047b970)->f_10_1 != 1u)
    {
        eax = g_1047b970;
        edx = t25;
    }
    else
    {
        eax = g_1047b970;
        edx = t25;
    E_1001d8b2:;
        *out_eax = (uintptr_t)((struct o_10013ad0_v65 *)eax);
        *out_edx = edx;
        t26 = ((XI_AT(-28) TexObj_CreateAndUpload((struct o_10039a30_0 *)((struct o_1001d800_v128 *)edi), 0u, 0u, (uintptr_t)((struct o_1001d800_v128 *)edi), 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
L_1001d8b9:;
E_1001d8b9:;
    ((struct o_1001d800_v138 *)edi)->a_0[0].f_4 = (uint32_t)((uint32_t)((struct o_1001d800_v138 *)edi)->a_0[0].f_4 + 1u);
L_1001d8bc:;
E_1001d8bc:;
    *out_esi = l_14;
    *out_edi = l_18;
    *out_edx = edx;
    return eax;
L_1001d831:;
E_1001d831:;
    l_1c = (uintptr_t)self;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)((void *)in_edx);
    t6 = (Kz_check_version_noop(), 0u);
    t7 = (*out_ecx);
    t8 = ((void *)(*out_edx));
    t9 = (self->f_30 >> 4u) & 7u;
    l_20 = t9;
    eax = t6;
    ecx = t9;
    edx = (uintptr_t)t8;
    goto L_1001d841;
}

#undef Util_Copy16Bytes
#undef texture_object_ctor
#undef TexMgr_FindByName
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzBm2_check_version(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) KzBm2_check_version(((a0) == 0x1001d818u ? 1u : (a0) == 0x1001d81fu ? 2u : (a0) == 0x1001d831u ? 3u : (a0) == 0x1001d841u ? 4u : (a0) == 0x1001d84eu ? 5u : (a0) == 0x1001d871u ? 6u : (a0) == 0x1001d87fu ? 7u : (a0) == 0x1001d88cu ? 8u : (a0) == 0x1001d8b2u ? 9u : (a0) == 0x1001d8b9u ? 10u : (a0) == 0x1001d8bcu ? 11u : 0u), (struct o_1001d800_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1001d800_5 *)(uintptr_t)(a5), (struct o_1001d800_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
