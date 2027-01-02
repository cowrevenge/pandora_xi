/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e920 */
#define XI_TYPED
#include "StAvatar_in_file_mdl_1026e920.h"
#include "Chn_ReleaseIfSet_1027e0f0.h"
#include "Chn_ReleaseRefs_1027dba0.h"
#include "mdlDestroy_102706b0.h"
#include "sqMemFree_10276110.h"
#include "sqmdModelFindDMBHdr_10277ad0.h"

void StAvatar_in_file_mdl(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1026ece0_v112 **t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e93b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e945;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e94e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e969;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e98d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e99a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e9ac;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e9b9;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e9c2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e9d2;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e9e6;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026e9ef;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea14;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) Chn_ReleaseIfSet((uintptr_t)(&g_1099aee0), (uintptr_t)(&g_1099aee0), &pnx_callee_eax, out_ecx, out_edx));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (g_1099aedc == 0)
    {
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
    E_1026e93b:;
        if (((int32_t)(g_1099aed8 - 1u)) >= 0)
        {
            eax = g_1099aed8 - 1u;
        E_1026e945:;
            esi = (uint32_t)eax * 0xc0u;
            edi = (uint32_t)eax + 1u;
        L_1026e94e:;
        E_1026e94e:;
            t3 = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)esi))));
            *out_eax = eax;
            *out_ecx = g_1099aedc;
            *out_edx = t3;
            t4 = g_1099aedc;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                t5 = (XI_AT(-20) Chn_ReleaseRefs((*out_edx), t3, out_edx));
            }
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (edi != 1u)
            {
                eax = t5;
                esi = (uint32_t)esi - 0xc0u;
                edi = (uint32_t)edi - 1u;
                goto L_1026e94e;
            }
            ecx = t6;
            edx = t7;
        }
    E_1026e969:;
        *out_edx = edx;
        (XI_AT(-28) sqMemFree(g_1099aedc, (uintptr_t)(&g_103b17c0), 0x63au, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t8 = (*out_edx);
        g_1099aedc = 0u;
        g_1099aed8 = 0u;
        edx = t8;
    }
E_1026e98d:;
    if (((int32_t)((uint32_t)g_1099aecc - 1u)) < 0)
    {
        ecx = g_1099aecc;
    }
    else
    {
        edi = (uint32_t)g_1099aecc - 1u;
    E_1026e99a:;
        edx = (uint32_t)edi * 0x15u;
        esi = (uint32_t)edi * 0xacu;
    L_1026e9ac:;
    E_1026e9ac:;
        if (!(((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)esi))))) >> 8u) & 1u))
        {
            eax = g_1099aed0;
            ecx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)esi))));
        E_1026e9c2:;
            t9 = (struct o_1026ece0_v112 **)XI_NARROW(((uint32_t)eax + (uint32_t)esi) + 0xa8u);
            *out_eax = (uintptr_t)t9;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t10 = ((XI_AT(-20) sqmdModelFindDMBHdr(((void *)(*out_ecx)), t9, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
        else
        {
            eax = g_1099aed0;
            ecx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)esi))));
        E_1026e9b9:;
            *(uint32_t *)(eax + esi + 168) = 0u;
        }
    E_1026e9d2:;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-20) mdlDestroy(edi, (*out_eax), out_ecx, out_edx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (((int32_t)((uint32_t)edi - 1u)) >= 0)
        {
            edx = t14;
            esi = (uint32_t)esi - 0xacu;
            edi = (uint32_t)edi - 1u;
            goto L_1026e9ac;
        }
        ecx = t13;
        edx = t14;
    }
E_1026e9e6:;
    if (g_1099aed0 != 0)
    {
        eax = g_1099aed0;
    E_1026e9ef:;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103b17c0), 0x653u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        g_1099aed0 = 0u;
        g_1099aecc = 0u;
        g_1099aec8 = 0u;
    }
E_1026ea14:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_in_file_mdl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) StAvatar_in_file_mdl(((a0) == 0x1026e93bu ? 1u : (a0) == 0x1026e945u ? 2u : (a0) == 0x1026e94eu ? 3u : (a0) == 0x1026e969u ? 4u : (a0) == 0x1026e98du ? 5u : (a0) == 0x1026e99au ? 6u : (a0) == 0x1026e9acu ? 7u : (a0) == 0x1026e9b9u ? 8u : (a0) == 0x1026e9c2u ? 9u : (a0) == 0x1026e9d2u ? 10u : (a0) == 0x1026e9e6u ? 11u : (a0) == 0x1026e9efu ? 12u : (a0) == 0x1026ea14u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
