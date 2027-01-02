/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bbd0 */
#define XI_TYPED
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemDataMenber_BitFilterCalc_10159fb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

struct o_1015b9e0_v113 *CTkItemData_CTkItemData_do_BitFilterCalc(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1015b9e0_v113 *t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015bbdc;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015bbe3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015bbf0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015bbfe;
        default:
            break;
    }
E_1015bbd0:;
    if (arg1 != 0)
    {
        goto L_1015bbe3;
    }
E_1015bbdc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0;
L_1015bbe3:;
E_1015bbe3:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkItemDataMenber_BitFilterCalc(arg1, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_1015bbfe;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1015bbf0:;
    *out_eax = (uintptr_t)((struct o_1015bbd0_v26 *)eax);
    t4 = ((struct o_1015b9e0_v113 *)(XI_AT(-16) CTkEquip_do_ResetState((struct o_1015a680_0 *)((struct o_1015bbd0_v26 *)eax), 0u, edx, 0u, out_eax, out_ecx, out_edx)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
L_1015bbfe:;
E_1015bbfe:;
    *out_eax = eax;
    t5 = (uint32_t)(XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)self, arg1, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (struct o_1015b9e0_v113 *)XI_NARROW(t5);
    return ((struct o_1015b9e0_v113 *)eax);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_CTkItemData_do_BitFilterCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CTkItemData_CTkItemData_do_BitFilterCalc(((a0) == 0x1015bbdcu ? 1u : (a0) == 0x1015bbe3u ? 2u : (a0) == 0x1015bbf0u ? 3u : (a0) == 0x1015bbfeu ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (void *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
