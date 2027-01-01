/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8b20 */
#define XI_TYPED
#include "ntCacheCallServer_100d8b20.h"

uintptr_t ntCacheCallServer(uint32_t pnx_entry, struct o_100d8b20_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b2f;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b42;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b4c;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b52;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b8a;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b97;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edi = 1u;
    }
    else
    {
    E_100d8b2f:;
        t1 = arg1->f_46c;
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-8, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
        t3 = (uint32_t)(*out_edx);
        if (t2 != 0)
        {
            edi = 1u;
        }
        else
        {
            edx = t3;
        E_100d8b42:;
            if (arg1->f_460 != 0u)
            {
                eax = arg1->f_460;
                edi = 1u;
            }
            else
            {
                eax = arg1->f_460;
            E_100d8b4c:;
                if (arg1->f_4 != 0xffffffffu)
                {
                    edi = 1u;
                }
                else
                {
                E_100d8b52:;
                    arg1->f_8 = (uint16_t)2u;
                    arg1->f_c = arg2;
                    *out_eax = (uint32_t)eax;
                    *out_ecx = arg2;
                    *out_edx = arg3;
                    t4 = XI_CALL_AT(-8, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg3);
                    t5 = (uint32_t)(*out_ecx);
                    t6 = (uint32_t)(*out_edx);
                    arg1->f_a = (uint16_t)((uint16_t)t4);
                    t7 = arg1->f_470;
                    arg1->f_460 = 2u;
                    *out_eax = t7;
                    *out_edx = t6;
                    t8 = XI_CALL_AT(-8, (uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)1u, (uintptr_t)0u);
                    t9 = (uint32_t)(*out_edx);
                    eax = t8;
                    edx = t9;
                    edi = 0u;
                }
            }
        E_100d8b8a:;
            t10 = arg1->f_46c;
            XI_CALL_AT(-8, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t10);
        }
    }
E_100d8b97:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntCacheCallServer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) ntCacheCallServer(((a0) == 0x100d8b2fu ? 1u : (a0) == 0x100d8b42u ? 2u : (a0) == 0x100d8b4cu ? 3u : (a0) == 0x100d8b52u ? 4u : (a0) == 0x100d8b8au ? 5u : (a0) == 0x100d8b97u ? 6u : 0u), (struct o_100d8b20_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
