/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ac50 */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_append_synced_1001ac50.h"
#include "CYyMotionQue_AppendSync_1001acb0.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

uintptr_t KzMotionQueList_KzMotionQueList_append_synced(uint32_t pnx_entry, struct o_1001ac50_1 *self, uintptr_t in_ecx, uint32_t in_edx, uint32_t in_esi, struct o_1001ac50_1 *machine_esi, struct o_n16035 **arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x14, uintptr_t arg_0x18, uint32_t arg_0x1c, uintptr_t arg_0x20, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
    uintptr_t a_4;
    a_4 = (uintptr_t)arg_0x4;
#endif
    uintptr_t eax = (uintptr_t)((struct o_n16035 **)(*out_eax));
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_n16035 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001ac6a;
        case 2:
            eax = (uintptr_t)((struct o_n16035 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001ac72;
        case 3:
            eax = (uintptr_t)((struct o_n16035 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001ac9d;
        default:
            break;
    }
E_1001ac50:;
    l_4 = in_esi;
    t1 = (uintptr_t)arg_0x4;
    l_8 = t1;
    l_c = 0x2bu;
    l_10 = (uintptr_t)(&a_4);
    *out_edx = in_edx;
    (YmResourceFile_YmResourceFile_AddTexture(0u, &a_4, 0x2bu, t1, eax, in_ecx), 0u);
    t2 = (uint32_t)(*out_edx);
    edx = t2;
E_1001ac6a:;
    if (arg_0x4 == 0)
    {
        eax = (uintptr_t)arg_0x4;
    }
    else
    {
        eax = (uintptr_t)arg_0x4;
    E_1001ac72:;
        t3 = arg_0x20;
        l_8 = t3;
        t4 = arg_0x1c;
        l_c = t4;
        t5 = arg_0x18;
        l_10 = t5;
        t6 = arg_0x14;
        l_14 = t6;
        t7 = arg_0x10;
        l_18 = (uint32_t)t7;
        t8 = arg_0xc;
        l_1c = (uint32_t)t8;
        t9 = arg_0x8;
        l_20 = t9;
        l_24 = (uintptr_t)((struct o_n16035 **)eax);
        *out_eax = (uintptr_t)((struct o_n16035 **)eax);
        *out_edx = t9;
        t10 = (XI_AT(-40) CYyMotionQue_AppendSync(self, t7, t6, t5, t4, t3, ((struct o_n16035 **)eax), t9, t8, 0u, 0u, out_edx));
        t11 = (uint32_t)(*out_edx);
        eax = t10;
        edx = t11;
    }
E_1001ac9d:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_append_synced(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a6) KzMotionQueList_KzMotionQueList_append_synced(((a0) == 0x1001ac6au ? 1u : (a0) == 0x1001ac72u ? 2u : (a0) == 0x1001ac9du ? 3u : 0u), (struct o_1001ac50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_1001ac50_1 *)(uintptr_t)(a5), (struct o_n16035 **)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
