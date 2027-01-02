/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10318abe */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_getstream_10318abe_10318abe.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_lock_file2_103171dc_103171dc.h"
#include "free_unlock_1031d077_1031d077.h"
#include "free_unlock_file2_1031722e_1031722e.h"

uintptr_t free_getstream_10318abe(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_103170f1_v56 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_103170f1_v56 *t6;
    uintptr_t t7;
    struct o_10317199_v82 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318adb;
        case 2:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318ae7;
        case 3:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318aed;
        case 4:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b05;
        case 5:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b0e;
        case 6:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b17;
        case 7:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b19;
        case 8:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b1e;
        case 9:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b3e;
        case 10:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b62;
        case 11:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b66;
        case 12:
            eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_103170f1_v56 **)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10318b78;
        default:
            break;
    }
    *out_ebx = 0u;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_10311fed_v10 *)(*out_eax));
        t1 = (uint32_t)(XI_AT(-20) free_lock_1031d016(0u, self, 2u, reg_ebp, (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)g_109f9420) <= 0)
    {
        eax = t1;
        ecx = 2u;
        edx = t2;
        edi = 0u;
        goto L_10318b78;
    }
    ecx = 2u;
    edx = t2;
    esi = 0u;
L_10318adb:;
E_10318adb:;
    if (g_109f8414->a_0[(int32_t)((uint32_t)esi)] == 0)
    {
        eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
        goto L_10318b1e;
    }
    eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
E_10318ae7:;
    if ((((struct o_10318abe_v76 *)eax)->f_c_1 & 0x83u) != 0u)
    {
        goto L_10318b0e;
    }
E_10318aed:;
    *out_ebx = 0u;
    (XI_AT(-24) free_lock_file2_103171dc((void *)ecx, esi, eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), out_edx));
    t3 = (uint32_t)(*out_edx);
    if ((g_109f8414->a_0[(int32_t)((uint32_t)esi)]->f_c_1 & 0x83u) == 0u)
    {
        eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
        ecx = (uintptr_t)g_109f8414;
        edx = t3;
        goto L_10318b19;
    }
    eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
    ecx = (uintptr_t)g_109f8414;
    edx = t3;
E_10318b05:;
    *out_eax = eax;
    t4 = (uint32_t)(XI_AT(-24) free_unlock_file2_1031722e((void *)ecx, esi, eax, (*out_eax), edx, out_edx));
    t5 = (*out_edx);
    ecx = eax;
    eax = t4;
    edx = t5;
L_10318b0e:;
E_10318b0e:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)g_109f9420))
    {
        esi = (uint32_t)esi + 1u;
        goto L_10318adb;
    }
E_10318b17:;
    edi = 0u;
L_10318b78:;
E_10318b78:;
    {
        *out_edx = edx;
        free_unlock_1031d077(2u, &pnx_callee_eax, out_edx);
    }
    t14 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return edi;
L_10318b19:;
E_10318b19:;
    edi = (uintptr_t)((struct o_103170f1_v56 **)ecx)[(int32_t)((uint32_t)esi)];
L_10318b62:;
E_10318b62:;
    if (edi != 0)
    {
    E_10318b66:;
        ((struct o_10318abe_v116 *)edi)->f_10 = 0xffffffffu;
        ((struct o_10318abe_v116 *)edi)->f_4 = 0u;
        ((struct o_10318abe_v116 *)edi)->f_c = 0u;
        ((struct o_10318abe_v116 *)edi)->f_8 = 0u;
        ((struct o_10318abe_v116 *)edi)->f_0 = 0u;
        ((struct o_10318abe_v116 *)edi)->f_1c = 0u;
    }
    goto L_10318b78;
L_10318b1e:;
E_10318b1e:;
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t6 = ((struct o_103170f1_v56 *)(XI_AT(-20) fn_10312fd6(0x38u, out_ecx)));
    }
    t7 = (*out_edx);
    t8 = g_109f8414;
    t8->a_0[(int32_t)((uint32_t)esi)] = (struct o_10317199_v38 *)t6;
    if (g_109f8414->a_0[(int32_t)((uint32_t)esi)] == 0)
    {
        eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
        ecx = (uintptr_t)t8;
        edx = t7;
        edi = 0u;
        goto L_10318b78;
    }
    eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
    ecx = (uintptr_t)t8;
    edx = t7;
    esi = (uint32_t)esi << 2u;
E_10318b3e:;
    *out_ecx = ecx;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax + 0x20u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109f8414 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) + 0x20u;
    *out_ecx = t9;
    *out_edx = t10;
    XI_CALL_AT(-12, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t11);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = (uintptr_t)g_109f8414;
    ecx = t12;
    edx = t13;
    edi = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109f8414 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    goto L_10318b62;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_getstream_10318abe(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) free_getstream_10318abe(((a0) == 0x10318adbu ? 1u : (a0) == 0x10318ae7u ? 2u : (a0) == 0x10318aedu ? 3u : (a0) == 0x10318b05u ? 4u : (a0) == 0x10318b0eu ? 5u : (a0) == 0x10318b17u ? 6u : (a0) == 0x10318b19u ? 7u : (a0) == 0x10318b1eu ? 8u : (a0) == 0x10318b3eu ? 9u : (a0) == 0x10318b62u ? 10u : (a0) == 0x10318b66u ? 11u : (a0) == 0x10318b78u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_103170f1_v56 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
