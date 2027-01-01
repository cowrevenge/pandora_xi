/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ff00 */
#define XI_TYPED
#include "BlueMagicSetListMenu_do_GetHeadPosition_1011ff00.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t BlueMagicSetListMenu_do_GetHeadPosition(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    uintptr_t l_c;
    struct o_10010020_4 l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            self = l_4 - 0x4u;
            *out_esi = l_10.f_0;
            goto E_1011ff1b;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            goto E_1011ff32;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011ff44;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011ff54;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            goto E_1011ff5f;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            goto E_1011ff62;
        default:
            break;
    }
E_1011ff00:;
    l_10.f_0 = in_esi;
    l_4 = (uint32_t)(self + 4u);
    *out_edx = in_edx;
    t1 = ((struct o_1011fb60_1 *)self)->f_14;
    t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(self + 4u), out_eax), (*out_eax));
    t3 = (*out_edx);
    l_8.f_0 = t2;
    if (((int32_t)t1) <= 0)
    {
        eax = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_10 = in_esi;
    }
    else
    {
        edx = t3;
        esi = t1;
    E_1011ff1b:;
        l_14.f_0 = in_ebx;
        l_18.f_0 = in_ebp;
        l_1c.f_0 = in_edi;
        l_c = esi;
        loc_10 = in_esi;
        loc_4 = (uint32_t)(self + 4u);
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_edi;
        loc_c = esi;
    L_1011ff32:;
    E_1011ff32:;
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)(&l_8);
        t4 = ((uint32_t)CTkObList_GetNext((uintptr_t)(&l_8), edx, out_edx));
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
        E_1011ff44:;
            l_20.f_0 = arg5;
            l_24.f_0 = arg4;
            l_28.f_0 = arg3;
            l_2c.f_0 = arg2;
            l_30.f_0 = arg1;
            *out_edx = edx;
            XI_CALL_AT(-28, (uintptr_t)c_1011ed70, 0x2u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5);
            t6 = (*out_edx);
            edx = t6;
        }
    E_1011ff54:;
        t7 = (uint32_t)l_c - 1u;
        t8 = l_c;
        l_c = t7;
        if (t8 != 1u)
        {
            loc_10 = l_10.f_0;
            loc_4 = l_4;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_c = t7;
            goto L_1011ff32;
        }
        eax = t7;
    E_1011ff5f:;
        ebx = l_14.f_0;
        ebp = l_18.f_0;
        edi = l_1c.f_0;
        loc_10 = l_10.f_0;
    }
E_1011ff62:;
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef CTkObList_GetNext
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_do_GetHeadPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) BlueMagicSetListMenu_do_GetHeadPosition(((a0) == 0x1011ff1bu ? 1u : (a0) == 0x1011ff32u ? 2u : (a0) == 0x1011ff44u ? 3u : (a0) == 0x1011ff54u ? 4u : (a0) == 0x1011ff5fu ? 5u : (a0) == 0x1011ff62u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
