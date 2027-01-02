/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ac50 */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_append_synced_1001ac50.h"
#include "CYyMotionQue_AppendSync_1001acb0.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

uintptr_t KzMotionQueList_KzMotionQueList_append_synced(uint32_t pnx_entry, struct x_KzMotionQueList *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, struct x_KzMotionQueList *machine_esi, uintptr_t arg_0x4, struct o_1001ac50_8 *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, uint32_t arg_0x1c, uintptr_t arg_0x20, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg_0x4;
#endif
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1001ac50_8 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001ac6a;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001ac72;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001ac9d;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    t1 = arg_0x4;
    l_8.f_0 = t1;
    l_c.f_0 = 0x2bu;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    YmResourceFile_YmResourceFile_AddTexture(0u, (struct o_10004ed0_0 *)(&arg_at_4), 0x2bu, t1, (*out_eax), reg_ecx);
    t2 = (uint32_t)(*out_edx);
    edx = t2;
E_1001ac6a:;
    if (arg_0x4 == 0)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
    E_1001ac72:;
        t3 = arg_0x20;
        l_8.f_0 = t3;
        t4 = arg_0x1c;
        l_c.f_0 = t4;
        t5 = arg_0x18;
        l_10.f_0 = t5;
        t6 = arg_0x14;
        l_14.f_0 = t6;
        t7 = arg_0x10;
        l_18.f_0 = t7;
        t8 = arg_0xc;
        l_1c.f_0 = t8;
        t9 = arg_0x8;
        l_20.f_0 = (uintptr_t)t9;
        l_24.f_0 = eax;
        *out_eax = eax;
        *out_edx = (uintptr_t)t9;
        t10 = (XI_AT(-40) CYyMotionQue_AppendSync(self, t7, t6, t5, t4, t3, eax, (struct o_1001a660_10 *)t9, t8, reg_edi, (uint32_t)(*out_esi), out_edx));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_1001ac9d:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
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
#define KzMotionQueList_KzMotionQueList_append_synced(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a6) KzMotionQueList_KzMotionQueList_append_synced(((a0) == 0x1001ac6au ? 1u : (a0) == 0x1001ac72u ? 2u : (a0) == 0x1001ac9du ? 3u : 0u), (struct x_KzMotionQueList *)(uintptr_t)(a1), (a2), (a3), (a4), (struct x_KzMotionQueList *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (struct o_1001ac50_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
