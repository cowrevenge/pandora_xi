/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196540 */
#define XI_TYPED
#include "FsConfig_readDefaultConfigFile_10196540.h"
#include "pol_viewer_api_slot_e2c_10310e30.h"
#include "pol_viewer_api_slot_e30_10310e3b.h"
#include "pol_viewer_api_slot_e3c_10310e5c.h"
#include "pol_viewer_api_slot_e40_10310e67.h"

uint32_t FsConfig_readDefaultConfigFile(uint32_t pnx_entry, void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_1000b3f0_v38 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    void *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10196548;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1019654c;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10196553;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_1019655c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10196561;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196567;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1019656c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196571;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196576;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1019657b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196598;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1019659f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101965b0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101965b8;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101965c0;
        default:
            break;
    }
E_10196540:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (pol_viewer_api_slot_e2c(((void *)(*out_ecx)), edx), 0u);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_10196548:;
    if (eax != 0)
    {
        goto L_10196553;
    }
E_1019654c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10196553:;
E_10196553:;
    l_c = in_esi;
    l_10 = in_edi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = (pol_viewer_api_slot_e30(((void *)(*out_ecx)), edx), 0u);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1019655c:;
    if (eax == 1u)
    {
        esi = 0u;
    }
    else
    {
    E_10196561:;
        esi = 0u;
        edi = g_103290f8;
    L_10196567:;
    E_10196567:;
        if (((int32_t)esi) >= 100)
        {
            goto L_1019657b;
        }
    E_1019656c:;
        l_14 = 0u;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t7 = XI_CALL_AT(-16, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0u);
        t8 = ((void *)(*out_ecx));
        t9 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
        esi = esi + 1u;
    E_10196571:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t10 = (pol_viewer_api_slot_e30(((void *)(*out_ecx)), edx), 0u);
        t11 = (uintptr_t)((void *)(*out_ecx));
        t12 = (uint32_t)(*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10196576:;
        if (eax != 1u)
        {
            goto L_10196567;
        }
    }
L_1019657b:;
E_1019657b:;
    l_8 = g_10379a10;
    l_14 = (uintptr_t)(&l_8);
    l_4 = (uintptr_t)g_10379a14;
    *out_eax = g_10379a10;
    *out_ecx = (uintptr_t)g_10379a14;
    *out_edx = (uintptr_t)(&l_8);
    t13 = g_10379a10;
    t14 = (uintptr_t)g_10379a14;
    t15 = (pol_viewer_api_slot_e40(((void *)(*out_ecx)), (uint32_t)edx), (struct o_1000b3f0_v38 *)0);
    t16 = (uintptr_t)((void *)(*out_ecx));
    t17 = (*out_edx);
    eax = (uintptr_t)t15;
    ecx = t16;
    edx = t17;
E_10196598:;
    if (eax == 0)
    {
        goto L_101965b8;
    }
E_1019659f:;
    t18 = ((struct o_10001cc0_1 *)eax)->f_18 == 0u;
    (pol_viewer_api_slot_e3c(((void *)(*out_ecx)), edx), 0u);
    esi = t18;
E_101965b0:;
    *out_esi = l_c;
    *out_edi = l_10;
    return esi;
L_101965b8:;
E_101965b8:;
    (pol_viewer_api_slot_e3c(((void *)(*out_ecx)), edx), 0u);
E_101965c0:;
    *out_esi = l_c;
    *out_edi = l_10;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_readDefaultConfigFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FsConfig_readDefaultConfigFile(((a0) == 0x10196548u ? 1u : (a0) == 0x1019654cu ? 2u : (a0) == 0x10196553u ? 3u : (a0) == 0x1019655cu ? 4u : (a0) == 0x10196561u ? 5u : (a0) == 0x10196567u ? 6u : (a0) == 0x1019656cu ? 7u : (a0) == 0x10196571u ? 8u : (a0) == 0x10196576u ? 9u : (a0) == 0x1019657bu ? 10u : (a0) == 0x10196598u ? 11u : (a0) == 0x1019659fu ? 12u : (a0) == 0x101965b0u ? 13u : (a0) == 0x101965b8u ? 14u : (a0) == 0x101965c0u ? 15u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
