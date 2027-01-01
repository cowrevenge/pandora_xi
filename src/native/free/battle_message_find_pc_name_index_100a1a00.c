/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1a00 */
#define XI_TYPED
#include "battle_message_find_pc_name_index_100a1a00.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: SearthPcNameIndex */
#ifdef XI_JUDGE32
#include "SearthPcNameIndex_100a1770.h"
#ifdef XI_STACK
#define SearthPcNameIndex(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(SearthPcNameIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define SearthPcNameIndex(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(SearthPcNameIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t SearthPcNameIndex(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SearthPcNameIndex(sp, ...) (SearthPcNameIndex)(__VA_ARGS__)
#endif
uintptr_t battle_message_find_pc_name_index(void *self, struct o_1009eb10_v258 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_100a1a53;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    t4 = ((struct o_10057c20_v82 *)eax)->f_78;
    *out_edx = edx;
    t5 = SearthPcNameIndex(-20, (uintptr_t)((void *)ecx), t4, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)arg1;
    edx = t6;
    ebx = in_ebx;
    esi = t5;
L_100a1a20:;
    if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_100a1a48;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_100a1a44;
    }
    if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_100a1a48;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)eax) != 0u)
    {
        ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_100a1a20;
    }
    ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
L_100a1a44:;
    eax = 0u;
L_100a1a4d:;
    if (eax == 0)
    {
        goto L_100a1a94;
    }
L_100a1a53:;
    if (((uint8_t)arg3) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        goto L_100a1a7b;
    }
    if ((((uint16_t)arg2) - 0x59u) > 0xeu)
    {
        eax = ((uint16_t)arg2) - 0x59u;
        goto L_100a1a94;
    }
    switch ((uint32_t)(((uint16_t)arg2) - 0x59u))
    {
        case 0:
            ;
        case 1:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ecx = 0u;
            goto L_100a1a83;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            eax = ((uint16_t)arg2) - 0x59u;
            goto L_100a1a94;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100a1a48:;
    eax = ((-cf) + 1u) - cf;
    goto L_100a1a4d;
L_100a1a7b:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100a1a83;
    }
    if (((uint8_t)eax) != 2u)
    {
        goto L_100a1a94;
    }
L_100a1a83:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = ecx;
        t8 = ((XI_AT(-12) chat_sender_is_blacklisted((uintptr_t)arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t9;
        goto L_100a1a94;
    }
    eax = t8;
    edx = t9;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100a1a94:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef SearthPcNameIndex

/* the judge's shim includes this file and calls it with 32-bit words */
#define battle_message_find_pc_name_index(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) battle_message_find_pc_name_index((void *)(uintptr_t)(a0), (struct o_1009eb10_v258 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
