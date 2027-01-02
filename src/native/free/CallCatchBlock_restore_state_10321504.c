/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321504 */
#define XI_TYPED
#include "CallCatchBlock_restore_state_10321504.h"
#include "free_abnormal_termination_10316652_10316652.h"
#include "free_getptd_1031a04d_1031a04d.h"

void CallCatchBlock_restore_state(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_ebp, struct o_100031f0_4 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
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
            loc_4 = l_4.f_0;
            goto E_1032154f;
        case 10:
            eax = (uintptr_t)((struct o_10321437_v77 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_10321551;
        default:
            break;
    }
E_10321504:;
    t1 = ((uint32_t *)in_ebp)[-10];
    ((uint32_t *)in_esi)[-1] = t1;
    *out_eax = t1;
    t2 = ((struct o_10321504_v72 *)(XI_AT(-8) free_getptd_1031a04d(self, (uintptr_t)((uint32_t *)in_ebp), 0u, in_edi, in_edx, (uintptr_t)((uint32_t *)in_esi), 0u, out_eax, out_ecx, out_edx)));
    t3 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
E_1032150f:;
    t4 = ((uint32_t *)in_ebp)[-7];
    ((struct o_10085d60_0 *)eax)->f_6c = t4;
    *out_eax = (uintptr_t)((struct o_10085d60_0 *)eax);
    t5 = ((struct o_10321437_v77 *)(XI_AT(-4) free_getptd_1031a04d((void *)t4, (uintptr_t)((uint32_t *)in_ebp), 0u, in_edi, edx, in_esi, 0u, out_eax, out_ecx, out_edx)));
    t6 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
E_1032151a:;
    t7 = ((uint32_t *)in_ebp)[-8];
    ((struct o_10321504_v89 *)eax)->f_70 = t7;
    t8 = ((struct o_100013c0_t3 *)in_edi)->f_0;
    if (t8 == 0xe06d7363u)
    {
        ecx = t7;
    E_10321528:;
        t9 = ((struct o_10064230_v99 *)in_edi)->f_10;
        if (t9 == 3u)
        {
        E_1032152e:;
            t10 = ((struct o_10028cd0_v255 *)in_edi)->f_14;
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

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CallCatchBlock_restore_state(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) CallCatchBlock_restore_state(((a0) == 0x1032150fu ? 1u : (a0) == 0x1032151au ? 2u : (a0) == 0x10321528u ? 3u : (a0) == 0x1032152eu ? 4u : (a0) == 0x10321537u ? 5u : (a0) == 0x1032153du ? 6u : (a0) == 0x10321543u ? 7u : (a0) == 0x10321548u ? 8u : (a0) == 0x1032154fu ? 9u : (a0) == 0x10321551u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (struct o_100031f0_4 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
