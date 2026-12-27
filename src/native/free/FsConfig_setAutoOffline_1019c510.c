/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c510 */
#define XI_TYPED
#include "FsConfig_setAutoOffline_1019c510.h"
#include "pol_viewer_api_slot_11d4_103113d1.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

/* not converted yet: FsConfig_setConfigValue */
#ifdef XI_JUDGE32
#include "FsConfig_setConfigValue_10193830.h"
#ifdef XI_STACK
#define FsConfig_setConfigValue(sp, a0, a1, a3, a4, a5) (FsConfig_setConfigValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define FsConfig_setConfigValue(sp, a0, a1, a3, a4, a5) (FsConfig_setConfigValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void FsConfig_setConfigValue(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_setConfigValue(sp, ...) (FsConfig_setConfigValue)(__VA_ARGS__)
#endif
void FsConfig_setAutoOffline(uint32_t pnx_entry, void *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    int64_t q1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    void *t6;
    uintptr_t t7;
    uint32_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019c519;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019c534;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019c546;
        case 4:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019c557;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019c560;
        default:
            break;
    }
E_1019c510:;
    if (arg_0x4 == 0u)
    {
        goto L_1019c557;
    }
    esi = arg_0x4;
E_1019c519:;
    q1 = (int64_t)cow_muls(0x88888889u, esi);
    t2 = (uint32_t)(((int32_t)(esi + cow_qhi(q1))) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    *out_edx = t3;
    (FsConfig_setConfigValue(-16, 0x41u, t3, out_eax, out_ecx, out_edx), 0u);
    t4 = (*out_edx);
    edx = t4;
E_1019c534:;
    *out_eax = esi * 0x19u;
    *out_ecx = esi * 0x3e8u;
    *out_edx = edx;
    t5 = (pol_viewer_api_slot_11d4(((void *)(*out_ecx)), edx), 0u);
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
E_1019c546:;
    arg_0x4 = 1u;
    *out_esi = in_esi;
    *out_edx = edx;
    sqPolconSetNonOperationTimeEnable(((void *)ecx), edx);
    return;
    return;
L_1019c557:;
E_1019c557:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t8 = (FsConfig_setConfigValue(-16, 0x41u, 0xffffffffu, out_eax, out_ecx, out_edx), 0u);
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_1019c560:;
    arg_0x4 = 0u;
    *out_esi = in_esi;
    *out_edx = edx;
    sqPolconSetNonOperationTimeEnable(((void *)ecx), edx);
    return;
    return;
}

#undef FsConfig_setConfigValue
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_setAutoOffline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FsConfig_setAutoOffline(((a0) == 0x1019c519u ? 1u : (a0) == 0x1019c534u ? 2u : (a0) == 0x1019c546u ? 3u : (a0) == 0x1019c557u ? 4u : (a0) == 0x1019c560u ? 5u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
