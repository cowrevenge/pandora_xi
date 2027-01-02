/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a580 */
#define XI_TYPED
#include "menu_raid2_fn_1020a580_1020a580.h"
#include "menu_roomlist_fn_101f6c70_101f6c70.h"

uintptr_t menu_raid2_fn_1020a580(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a58f;
        case 2:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a598;
        case 3:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a59e;
        case 4:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5a5;
        case 5:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5ac;
        case 6:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5b2;
        case 7:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5b7;
        case 8:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5c8;
        case 9:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5cd;
        case 10:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5cf;
        case 11:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5df;
        case 12:
            eax = (uintptr_t)((struct o_1020a580_14 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a5e0;
        default:
            break;
    }
    if (((uint16_t)arg1) != 8u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_1020a58f:;
        if (g_106644e4 == 0)
        {
            eax = g_106644e4;
            edx = in_edx;
        }
        else
        {
            eax = g_106644e4;
        E_1020a598:;
            if (((int32_t)(*((uintptr_t *)eax))) < 0)
            {
                edx = *((uintptr_t *)eax);
            }
            else
            {
                edx = *((uintptr_t *)eax);
            E_1020a59e:;
                if (((struct o_1020a580_v78 *)eax)->f_1c != 0)
                {
                E_1020a5a5:;
                    if (((struct o_1020a580_v79 *)eax)->f_20 != 0)
                    {
                        ecx = ((struct o_1020a580_v79 *)eax)->f_20;
                    E_1020a5ac:;
                        if (((int32_t)edx) > 0)
                        {
                        E_1020a5b2:;
                            ecx = ((uint32_t)ecx & 0xffffff00u) | 1u;
                            edx = 0u;
                            ebx = in_ebx;
                            esi = 0u;
                        L_1020a5b7:;
                        E_1020a5b7:;
                            if (((*(uint8_t *)(edx + ((struct o_1020a580_v78 *)eax)->f_1c + 80)) & ((uint8_t)ecx)) != ((uint8_t)ecx))
                            {
                                ebx = ((uint32_t)ebx & 0xffffff00u) | (*(uint8_t *)(edx + ((struct o_1020a580_v78 *)eax)->f_1c + 80));
                                eax = (uint32_t)edx + (uint32_t)((struct o_1020a580_v78 *)eax)->f_1c;
                            E_1020a5cd:;
                                ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)((uint32_t)ebx | (uint32_t)ecx));
                            }
                            else
                            {
                                ebx = ((uint32_t)ebx & 0xffffff00u) | (*(uint8_t *)(edx + ((struct o_1020a580_v78 *)eax)->f_1c + 80));
                                eax = (uint32_t)edx + (uint32_t)((struct o_1020a580_v78 *)eax)->f_1c;
                            E_1020a5c8:;
                                ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint32_t)ebx & 0xfeu);
                            }
                        E_1020a5cf:;
                            ((struct o_1020a580_v103 *)eax)->f_50 = (uint8_t)((uint8_t)ebx);
                            if (((int32_t)(esi + 1u)) < ((int32_t)((struct o_1020a420_v4 *)g_106644e4)->f_0))
                            {
                                eax = g_106644e4;
                                edx = (uint32_t)edx + 0x54u;
                                esi = esi + 1u;
                                goto L_1020a5b7;
                            }
                            eax = g_106644e4;
                            edx = (uint32_t)edx + 0x54u;
                        E_1020a5df:;
                        }
                    }
                }
            }
        }
    }
E_1020a5e0:;
    *out_edi = self;
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((XI_AT(-24) menu_roomlist_fn_101f6c70((struct o_101f6c70_0 *)self, arg2, 0u, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t2;
    return t1;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_1020a580(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) menu_raid2_fn_1020a580(((a0) == 0x1020a58fu ? 1u : (a0) == 0x1020a598u ? 2u : (a0) == 0x1020a59eu ? 3u : (a0) == 0x1020a5a5u ? 4u : (a0) == 0x1020a5acu ? 5u : (a0) == 0x1020a5b2u ? 6u : (a0) == 0x1020a5b7u ? 7u : (a0) == 0x1020a5c8u ? 8u : (a0) == 0x1020a5cdu ? 9u : (a0) == 0x1020a5cfu ? 10u : (a0) == 0x1020a5dfu ? 11u : (a0) == 0x1020a5e0u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
