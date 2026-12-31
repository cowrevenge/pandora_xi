/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bbd0 */
#define XI_TYPED
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "CTkItemDataMenber_BitFilterCalc_10159fb0.h"

/* not converted yet: CTkEquip_do_ResetState */
#ifdef XI_JUDGE32
#include "CTkEquip_do_ResetState_1015a680.h"
#ifdef XI_STACK
#define CTkEquip_do_ResetState(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkEquip_do_ResetState)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkEquip_do_ResetState(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkEquip_do_ResetState)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkEquip_do_ResetState(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEquip_do_ResetState(sp, ...) (CTkEquip_do_ResetState)(__VA_ARGS__)
#endif
/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
struct o_1013d760_5 *CTkItemData_CTkItemData_do_BitFilterCalc(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10159fb0_v9 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1013d760_5 *t4;
    struct o_1013d760_5 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1007b1c0_12 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1015bbdc;
        case 2:
            in_eax = (uintptr_t)((struct o_1007b1c0_12 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1015bbe3;
        case 3:
            eax = (uintptr_t)((struct o_1007b1c0_12 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1015bbf0;
        case 4:
            eax = (uintptr_t)((struct o_1007b1c0_12 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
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
        eax = (uintptr_t)t1;
        edx = t3;
        goto L_1015bbfe;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_1015bbf0:;
    *out_eax = (uintptr_t)((struct o_1007b1c0_12 *)eax);
    t4 = ((struct o_1013d760_5 *)CTkEquip_do_ResetState(-16, (uintptr_t)((struct o_1007b1c0_12 *)eax), 0u, edx, 0u, out_eax, out_ecx, out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
L_1015bbfe:;
E_1015bbfe:;
    *out_eax = eax;
    t5 = ((struct o_1013d760_5 *)CTkItemData_GetItemDataMenber(-16, 0x0u, (uintptr_t)self, arg1, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t5;
    return ((struct o_1013d760_5 *)eax);
}

#undef CTkEquip_do_ResetState
#undef CTkItemData_GetItemDataMenber
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_CTkItemData_do_BitFilterCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CTkItemData_CTkItemData_do_BitFilterCalc(((a0) == 0x1015bbdcu ? 1u : (a0) == 0x1015bbe3u ? 2u : (a0) == 0x1015bbf0u ? 3u : (a0) == 0x1015bbfeu ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (void *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
