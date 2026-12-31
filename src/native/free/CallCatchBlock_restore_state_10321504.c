/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321504 */
#define XI_TYPED
#include "CallCatchBlock_restore_state_10321504.h"
#include "free_abnormal_termination_10316652_10316652.h"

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
void CallCatchBlock_restore_state(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_ebp, struct x_FsWordEntry *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_10321504_v72 *t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_10321437_v77 *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_1032150f;
        case 2:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_1032151a;
        case 3:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10321528;
        case 4:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_1032152e;
        case 5:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10321537;
        case 6:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_1032153d;
        case 7:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10321543;
        case 8:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10321548;
        case 9:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_1032154f;
        case 10:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_10321551;
        default:
            break;
    }
E_10321504:;
    t1 = ((uint32_t *)in_ebp)[-10];
    ((uint32_t *)in_esi)[-1] = t1;
    *out_eax = t1;
    t2 = ((struct o_10321504_v72 *)free_getptd_1031a04d(-8, (uintptr_t)self, (uintptr_t)((uint32_t *)in_ebp), 0u, in_edi, in_edx, (uintptr_t)((uint32_t *)in_esi), 0u, out_eax, out_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
E_1032150f:;
    t4 = ((uint32_t *)in_ebp)[-7];
    ((struct o_10321504_v74 *)eax)->f_6c = t4;
    *out_eax = (uintptr_t)((struct o_10321504_v74 *)eax);
    t5 = ((struct o_10321437_v77 *)free_getptd_1031a04d(-4, t4, (uintptr_t)((uint32_t *)in_ebp), 0u, in_edi, edx, in_esi, 0u, out_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
E_1032151a:;
    t7 = ((uint32_t *)in_ebp)[-8];
    ((struct o_10321504_v89 *)eax)->f_70 = t7;
    t8 = *((uint32_t *)in_edi);
    if (t8 == 0xe06d7363u)
    {
        ecx = t7;
    E_10321528:;
        t9 = ((struct o_1005e000_0 *)in_edi)->f_10;
        if (t9 == 3u)
        {
        E_1032152e:;
            t10 = ((struct o_10028cd0_v254 *)in_edi)->f_14;
            if (t10 == 0x19930520u)
            {
            E_10321537:;
                t11 = ((uint32_t *)in_ebp)[-9];
                if (t11 == 0u)
                {
                E_1032153d:;
                    t12 = ((uint32_t *)in_ebp)[-11];
                    if (t12 != 0u)
                    {
                    E_10321543:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t13 = free_abnormal_termination_10316652(edx, 0, out_edx);
                        t14 = (*out_ecx);
                        t15 = (uint32_t)(*out_edx);
                        eax = t13;
                        ecx = t14;
                        edx = t15;
                    E_10321548:;
                        XI_CALL_AT(-4, (uintptr_t)c_10321740, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)in_edi);
                        loc_4 = eax;
                    E_1032154f:;
                    }
                }
            }
        }
    }
E_10321551:;
    return;
}

#undef free_getptd_1031a04d
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CallCatchBlock_restore_state(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) CallCatchBlock_restore_state(((a0) == 0x1032150fu ? 1u : (a0) == 0x1032151au ? 2u : (a0) == 0x10321528u ? 3u : (a0) == 0x1032152eu ? 4u : (a0) == 0x10321537u ? 5u : (a0) == 0x1032153du ? 6u : (a0) == 0x10321543u ? 7u : (a0) == 0x10321548u ? 8u : (a0) == 0x1032154fu ? 9u : (a0) == 0x10321551u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (struct x_FsWordEntry *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
