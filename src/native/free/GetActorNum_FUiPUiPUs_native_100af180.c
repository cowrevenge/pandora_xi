/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af180 */
#define XI_TYPED
#include "GetActorNum_FUiPUiPUs_native_100af180.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "gcZoneCharID_100fc510.h"

/* not converted yet: XiEvent_find_group_member_index */
#ifdef XI_JUDGE32
#include "XiEvent_find_group_member_index_100ae9e0.h"
#define XiEvent_find_group_member_index(a0, a1, a2, a3, a4) (XiEvent_find_group_member_index)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiEvent_find_group_member_index(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiAtelMess_fn_100e8df0 */
#ifdef XI_JUDGE32
#include "XiAtelMess_fn_100e8df0_100e8df0.h"
#define XiAtelMess_fn_100e8df0(a0, a1) (XiAtelMess_fn_100e8df0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiAtelMess_fn_100e8df0(uintptr_t, uintptr_t *);
#endif
uint32_t GetActorNum_FUiPUiPUs_native(uint32_t pnx_entry, uintptr_t arg1, struct o_10004ed0_0 *arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_1000be50_v51 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            goto E_100af193;
        case 2:
            edx = (*out_edx);
            goto E_100af1a2;
        case 3:
            edx = (*out_edx);
            goto E_100af1bf;
        case 4:
            edx = (*out_edx);
            goto E_100af1c8;
        case 5:
            edx = (*out_edx);
            goto E_100af1d1;
        case 6:
            edx = (*out_edx);
            goto E_100af1da;
        case 7:
            edx = (*out_edx);
            goto E_100af1e3;
        case 8:
            edx = (*out_edx);
            goto E_100af1ec;
        case 9:
            edx = (*out_edx);
            goto E_100af1f1;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100af1fa;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100af201;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100af204;
        case 13:
            edx = (*out_edx);
            goto E_100af21b;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100af21e;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100af224;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100af22b;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100af22e;
        case 18:
            edx = (*out_edx);
            goto E_100af245;
        default:
            break;
    }
    if (((uint32_t)arg1 - 0x7fffffc0u) > 0x35u)
    {
        goto L_100af245;
    }
E_100af193:;
    switch ((uint32_t)arg1 - 0x7fffffc0u)
    {
        case 0:
            ;
        case 48:
            edx = 0u;
            goto L_100af1a2;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            edx = 1u;
            goto L_100af1ec;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            edx = 2u;
            goto L_100af1f1;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            edx = 3u;
            goto L_100af21b;
        case 49:
            edx = 4u;
            goto L_100af1bf;
        case 50:
            edx = 5u;
            goto L_100af1c8;
        case 51:
            edx = 6u;
            goto L_100af1d1;
        case 52:
            edx = 7u;
            goto L_100af1da;
        case 53:
            edx = 8u;
            goto L_100af1e3;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            goto L_100af245;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100af1a2:;
E_100af1a2:;
    *out_eax = arg1;
    *out_edx = edx;
    t12 = ((struct o_1000be50_v51 *)gcZoneCharID(out_edx));
    t13 = (*out_edx);
    t14 = t12->f_4;
    arg2->f_0 = t14;
    *out_eax = t14;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t15 = (gcZoneActIndex(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    ((struct o_100af180_3 *)arg3)->f_0_2 = (uint16_t)((uint16_t)t15);
    return (t15 & 0xffffff00u) | 1u;
L_100af1bf:;
E_100af1bf:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uint32_t)arg1 - 0x7fffffc0u;
        t9 = (XiEvent_find_group_member_index(1u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    eax = t9;
L_100af1fa:;
E_100af1fa:;
    if (eax != 0)
    {
        goto L_100af204;
    }
E_100af201:;
    return (uint32_t)eax & 0xffffff00u;
L_100af1c8:;
E_100af1c8:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uint32_t)arg1 - 0x7fffffc0u;
        t7 = (XiEvent_find_group_member_index(2u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    eax = t7;
L_100af224:;
E_100af224:;
    if (eax != 0)
    {
        goto L_100af22e;
    }
E_100af22b:;
    return (uint32_t)eax & 0xffffff00u;
L_100af1d1:;
E_100af1d1:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uint32_t)arg1 - 0x7fffffc0u;
        t6 = (XiEvent_find_group_member_index(3u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    eax = t6;
    goto L_100af1fa;
L_100af1da:;
E_100af1da:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uint32_t)arg1 - 0x7fffffc0u;
        t5 = (XiEvent_find_group_member_index(4u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    eax = t5;
    goto L_100af224;
L_100af1e3:;
E_100af1e3:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uint32_t)arg1 - 0x7fffffc0u;
        t4 = (XiEvent_find_group_member_index(5u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    eax = t4;
    goto L_100af1fa;
L_100af1ec:;
E_100af1ec:;
    eax = (uint32_t)arg1 + 0x40u;
L_100af21e:;
E_100af21e:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XiAtelMess_fn_100e8df0(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t3;
    goto L_100af224;
L_100af1f1:;
E_100af1f1:;
    *out_eax = (uint32_t)arg1 + 0x44u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (XiAtelMess_fn_100e8df0((uint32_t)arg1 + 0x44u, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t2;
    goto L_100af1fa;
L_100af204:;
E_100af204:;
    t10 = ((struct o_100af180_v101 *)eax)->f_14;
    arg2->f_0 = t10;
    t11 = ((struct o_100af180_v101 *)eax)->f_18;
    ((struct o_100af180_3 *)arg3)->f_0_2 = (uint16_t)((uint16_t)t11);
    return ((((uint32_t)eax & 0xffff0000u) | t11) & 0xffffff00u) | 1u;
L_100af21b:;
E_100af21b:;
    eax = (uint32_t)arg1 + 0x48u;
    goto L_100af21e;
L_100af22e:;
E_100af22e:;
    t8 = ((struct o_100af180_v101 *)eax)->f_14;
    arg2->f_0 = t8;
    ((struct o_100af180_3 *)arg3)->f_0_2 = (uint16_t)((struct o_100af180_v101 *)eax)->f_18;
    return ((uint32_t)arg3 & 0xffffff00u) | 1u;
L_100af245:;
E_100af245:;
    arg2->f_0 = arg1;
    ((struct o_100af180_3 *)arg3)->f_0_2 = (uint16_t)((uint32_t)arg1 & 0x3ffu);
    return ((uint32_t)arg1 & 0x300u) | 1u;
}

#undef XiEvent_find_group_member_index
#undef XiAtelMess_fn_100e8df0

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetActorNum_FUiPUiPUs_native(a0, a1, a2, a3, a4, a5, a6) GetActorNum_FUiPUiPUs_native(((a0) == 0x100af193u ? 1u : (a0) == 0x100af1a2u ? 2u : (a0) == 0x100af1bfu ? 3u : (a0) == 0x100af1c8u ? 4u : (a0) == 0x100af1d1u ? 5u : (a0) == 0x100af1dau ? 6u : (a0) == 0x100af1e3u ? 7u : (a0) == 0x100af1ecu ? 8u : (a0) == 0x100af1f1u ? 9u : (a0) == 0x100af1fau ? 10u : (a0) == 0x100af201u ? 11u : (a0) == 0x100af204u ? 12u : (a0) == 0x100af21bu ? 13u : (a0) == 0x100af21eu ? 14u : (a0) == 0x100af224u ? 15u : (a0) == 0x100af22bu ? 16u : (a0) == 0x100af22eu ? 17u : (a0) == 0x100af245u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
