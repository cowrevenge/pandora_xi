/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d2d0 */
#define XI_TYPED
#include "FaqHelp_LoadFromId_1021d2d0.h"
#include "FaqHelp_Reset_1021d270.h"

/* not converted yet: CTkItemData_LoadItemDataNow_NOICON */
#ifdef XI_JUDGE32
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#ifdef XI_STACK
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkItemData_LoadItemDataNow_NOICON(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_LoadItemDataNow_NOICON(sp, ...) (CTkItemData_LoadItemDataNow_NOICON)(__VA_ARGS__)
#endif
uint32_t FaqHelp_LoadFromId(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (FaqHelp_Reset((struct o_1021d270_0 *)self, self, out_eax, out_edx), (*out_eax));
    t2 = (*out_edx);
    if (((uint16_t)arg1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1021d319;
    }
    eax = t1;
    edx = t2;
    if (((uint16_t)arg1) != 0xffffu)
    {
        goto L_1021d302;
    }
    ((struct o_1021d2d0_0 *)self)->f_14 = (uint16_t)((uint16_t)arg1);
    ((struct o_1021d2d0_0 *)self)->f_4 = 9u;
    ((struct o_1021d2d0_0 *)self)->f_10 = (uint8_t)((uint8_t)arg2);
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1021d302:;
    *out_eax = (uint16_t)arg1;
    *out_edx = edx;
    t3 = CTkItemData_LoadItemDataNow_NOICON(-16, 0x0u, g_10621808, (uint16_t)arg1, in_edi, edx, in_esi, in_edi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_1021d320;
    }
    eax = t3;
    edx = t4;
L_1021d319:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1021d320:;
    t5 = ((struct o_1021d2d0_t3 *)eax)->f_4;
    ((struct o_1021d2d0_t3 *)eax)->f_1b3 = (uint8_t)((uint8_t)(((struct o_1021d2d0_t3 *)eax)->f_1b3 + 1u));
    ((struct o_1021d2d0_0 *)self)->f_4 = t5;
    t6 = ((struct o_1021d2d0_t3 *)eax)->f_14;
    ((struct o_1021d2d0_0 *)self)->f_8 = t6;
    t7 = ((struct o_1021d2d0_t3 *)eax)->f_1c;
    ((struct o_1021d2d0_0 *)self)->f_c = t7;
    t8 = ((struct o_1021d2d0_t3 *)eax)->f_2d;
    ((struct o_1021d2d0_0 *)self)->f_11 = (uint8_t)((uint8_t)t8);
    t9 = ((struct o_1021d2d0_t3 *)eax)->f_8;
    ((struct o_1021d2d0_0 *)self)->f_12 = (uint16_t)((uint16_t)t9);
    t10 = ((struct o_1021d2d0_t3 *)eax)->f_a;
    ((struct o_1021d2d0_0 *)self)->f_16 = (uint16_t)((uint16_t)t10);
    ((struct o_1021d2d0_t3 *)eax)->f_1b3 = (uint8_t)((uint8_t)(((struct o_1021d2d0_t3 *)eax)->f_1b3 - 1u));
    ((struct o_1021d2d0_0 *)self)->f_14 = (uint16_t)((uint16_t)arg1);
    ((struct o_1021d2d0_0 *)self)->f_10 = (uint8_t)((uint8_t)arg2);
    *out_edx = ((t6 | t8) & 0xffff0000u) | t10;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef CTkItemData_LoadItemDataNow_NOICON

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_LoadFromId(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) FaqHelp_LoadFromId((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
