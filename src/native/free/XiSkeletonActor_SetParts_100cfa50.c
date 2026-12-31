/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cfa50 */
#define XI_TYPED
#include "XiSkeletonActor_SetParts_100cfa50.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"

/* not converted yet: KzObject_ConnectOSM */
#ifdef XI_JUDGE32
#include "KzObject_ConnectOSM_10029f70.h"
#ifdef XI_STACK
#define KzObject_ConnectOSM(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(KzObject_ConnectOSM)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define KzObject_ConnectOSM(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(KzObject_ConnectOSM)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t KzObject_ConnectOSM(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzObject_ConnectOSM(sp, ...) (KzObject_ConnectOSM)(__VA_ARGS__)
#endif
/* not converted yet: YmResource_AddRef */
#ifdef XI_JUDGE32
#include "YmResource_AddRef_10071e90.h"
#define YmResource_AddRef(a0, a1, a2, a3, a4, a5) (YmResource_AddRef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmResource_AddRef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: ResourceIter_FindNext */
#ifdef XI_JUDGE32
#include "ResourceIter_FindNext_100745c0.h"
#ifdef XI_STACK
#define ResourceIter_FindNext(sp, a0, a1, a2, a4, a5) (ResourceIter_FindNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define ResourceIter_FindNext(sp, a0, a1, a2, a4, a5) (ResourceIter_FindNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void ResourceIter_FindNext(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ResourceIter_FindNext(sp, ...) (ResourceIter_FindNext)(__VA_ARGS__)
#endif
/* not converted yet: CXiActor_SpawnResourceGenerators */
#ifdef XI_JUDGE32
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#ifdef XI_STACK
#define CXiActor_SpawnResourceGenerators(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(CXiActor_SpawnResourceGenerators)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define CXiActor_SpawnResourceGenerators(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(CXiActor_SpawnResourceGenerators)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t CXiActor_SpawnResourceGenerators(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiActor_SpawnResourceGenerators(sp, ...) (CXiActor_SpawnResourceGenerators)(__VA_ARGS__)
#endif
void XiSkeletonActor_SetParts(uint32_t pnx_entry, struct o_100c4290_5 *self, struct o_100cfa50_2 *arg1, struct o_10029d30_v14 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_100c4290_5 *machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n18142 *)(uintptr_t)(xi_my + (-28)))
#else
    uintptr_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    struct o_n18142 l_1c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            goto E_100cfa5f;
        case 2:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            goto E_100cfa63;
        case 3:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            goto E_100cfa65;
        case 4:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100cfa7d;
        case 5:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c;
            in_esi = l_28;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100cfa83;
        case 6:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cfaa8;
        case 7:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cfaaa;
        case 8:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cfab7;
        case 9:
            eax = (uintptr_t)((struct o_10029d30_t3 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cfabf;
        default:
            break;
    }
E_100cfa50:;
    l_20 = in_ebx;
    l_24 = in_ebp;
    if (arg1 == 0)
    {
    E_100cfa63:;
        eax = 0u;
    }
    else
    {
    E_100cfa5f:;
        eax = (uintptr_t)arg1->f_0;
    }
E_100cfa65:;
    l_28 = 0xffffffffu;
    l_2c = 0u;
    l_30 = 0x2au;
    l_34 = eax;
    *out_edx = in_edx;
    ((XI_AT(-56) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v402 *)eax, 0x2au, 0u, 0xffffffffu, 0u, esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    t1 = (*out_edx);
    if ((*(&l_1c.f_14)) == 0)
    {
        edx = t1;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = (uintptr_t)(*(&l_1c.f_14));
        edx = t1;
    E_100cfa7d:;
        l_28 = in_esi;
        l_2c = in_edi;
    L_100cfa83:;
    E_100cfa83:;
        t2 = ((struct o_10029d30_t3 *)eax)->f_14;
        l_30 = (uintptr_t)t2;
        *out_eax = (uintptr_t)((struct o_10029d30_t3 *)eax);
        *out_edx = edx;
        t3 = KzObject_ConnectOSM(-52, (uintptr_t)arg2, (uintptr_t)t2, edx, out_eax, &pnx_callee_ecx, out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (YmResource_AddRef(*t2, t3, *t2, (*out_edx), out_eax, out_edx), (*out_eax));
        t6 = (*out_edx);
        l_30 = 0u;
        *out_edx = t6;
        (ResourceIter_FindNext(-52, (uintptr_t)(&l_1c), 0u, esi, out_eax, out_edx), 0u);
        t7 = (*out_edx);
        if ((*(&l_1c.f_14)) != 0)
        {
            eax = (uintptr_t)(*(&l_1c.f_14));
            edx = t7;
            goto L_100cfa83;
        }
        edx = t7;
    E_100cfaa8:;
        esi = l_28;
        edi = l_2c;
    }
E_100cfaaa:;
    if ((arg1->f_0->f_24 & 0x7fu) == 1u)
    {
        eax = (uintptr_t)arg1->f_0;
    E_100cfab7:;
        l_28 = (uintptr_t)arg1;
        ((uint32_t)CXiActor_SpawnResourceGenerators(-44, 0x0u, (uintptr_t)self, (uintptr_t)arg1, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_100cfabf:;
    *out_ebx = l_20;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_24;
    return;
}

#undef KzObject_ConnectOSM
#undef YmResource_AddRef
#undef ResourceIter_FindNext
#undef CXiActor_SpawnResourceGenerators
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_SetParts(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) XiSkeletonActor_SetParts(((a0) == 0x100cfa5fu ? 1u : (a0) == 0x100cfa63u ? 2u : (a0) == 0x100cfa65u ? 3u : (a0) == 0x100cfa7du ? 4u : (a0) == 0x100cfa83u ? 5u : (a0) == 0x100cfaa8u ? 6u : (a0) == 0x100cfaaau ? 7u : (a0) == 0x100cfab7u ? 8u : (a0) == 0x100cfabfu ? 9u : 0u), (struct o_100c4290_5 *)(uintptr_t)(a1), (struct o_100cfa50_2 *)(uintptr_t)(a2), (struct o_10029d30_v14 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_100c4290_5 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
