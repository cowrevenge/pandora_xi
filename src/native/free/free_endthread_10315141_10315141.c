/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315141 */
#define XI_TYPED
#include "free_endthread_10315141_10315141.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_freeptd_1031a0b4_1031a0b4.h"

/* not converted yet: free_getptd_1031a04d */
#ifdef XI_JUDGE32
#include "free_getptd_1031a04d_1031a04d.h"
#ifdef XI_STACK
#define free_getptd_1031a04d(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_getptd_1031a04d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_getptd_1031a04d(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_getptd_1031a04d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_getptd_1031a04d(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_getptd_1031a04d(sp, ...) (free_getptd_1031a04d)(__VA_ARGS__)
#endif
void free_endthread_10315141(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1031343f_v5 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = (uintptr_t)((struct o_1031343f_v5 *)in_esi);
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10315141_v54 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1031514a;
        case 2:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1031514c;
        case 3:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10315152;
        case 4:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10315158;
        case 5:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10315160;
        case 6:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10315168;
        case 7:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1031516f;
        case 8:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10315175;
        default:
            break;
    }
E_10315141:;
    if (g_103cffb4 == 0u)
    {
        eax = g_103cffb4;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_103cffb4;
    E_1031514a:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t2 = (uintptr_t)((void *)(*out_ecx));
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_1031514c:;
    l_4.f_0 = in_esi;
    *out_eax = eax;
    t4 = ((struct o_10315141_v54 *)free_getptd_1031a04d(-8, ecx, in_ebp, in_ebx, in_edi, edx, esi, 0u, out_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
E_10315152:;
    if (((struct o_10315141_v54 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_10315141_v54 *)eax);
        goto L_10315160;
    }
E_10315158:;
    l_8.f_0 = 0x10u;
    *out_eax = (XI_AT(-12) free_amsg_exit_1031680c(0u, (*out_ecx), 0x10u, in_ebp, in_ebx, in_edi, edx, esi, out_eax, out_ecx, out_edx));
    XI_TRAP(0x31515au, "no way on");
L_10315160:;
E_10315160:;
    if (((struct o_10315141_v68 *)esi)->f_4_4 == 0xffffffffu)
    {
        eax = ((struct o_10315141_v68 *)esi)->f_4_4;
    }
    else
    {
        eax = ((struct o_10315141_v68 *)esi)->f_4_4;
    E_10315168:;
        l_8.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = XI_CALL_AT(-4, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_1031516f:;
    l_8.f_0 = esi;
    *out_eax = eax;
    t10 = ((XI_AT(-12) free_freeptd_1031a0b4((void *)ecx, (struct o_10035250_v10 *)esi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t11 = (uint32_t)(*out_edx);
    eax = t10;
    edx = t11;
E_10315175:;
    t12 = l_8.f_0;
    l_8.f_0 = 0u;
    *out_eax = XI_CALL_AT(-4, (uintptr_t)g_103291dc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    XI_TRAP(0x315178u, "no way on");
}

#undef free_getptd_1031a04d
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_endthread_10315141(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) free_endthread_10315141(((a0) == 0x1031514au ? 1u : (a0) == 0x1031514cu ? 2u : (a0) == 0x10315152u ? 3u : (a0) == 0x10315158u ? 4u : (a0) == 0x10315160u ? 5u : (a0) == 0x10315168u ? 6u : (a0) == 0x1031516fu ? 7u : (a0) == 0x10315175u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1031343f_v5 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
