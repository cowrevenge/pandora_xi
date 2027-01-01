/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130d30 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_MakeListWorld_10130d30.h"
#include "CTkEquip_CTkEquip_MakeListWorld_inner_step_10132140.h"

/* not converted yet: CTkInspect_CTkInspect_do_GetSlotForEntry */
#ifdef XI_JUDGE32
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"
#ifdef XI_STACK
#define CTkInspect_CTkInspect_do_GetSlotForEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(CTkInspect_CTkInspect_do_GetSlotForEntry)((a0), (struct CTkInspect *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define CTkInspect_CTkInspect_do_GetSlotForEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(CTkInspect_CTkInspect_do_GetSlotForEntry)((a0), (struct CTkInspect *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t CTkInspect_CTkInspect_do_GetSlotForEntry(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInspect_CTkInspect_do_GetSlotForEntry(sp, ...) (CTkInspect_CTkInspect_do_GetSlotForEntry)(__VA_ARGS__)
#endif
uint32_t CTkEquip_CTkEquip_MakeListWorld(struct o_10130d30_0 *self, struct o_1005e2a0_0 *arg1, struct o_10130d30_2 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg2->f_14d0 == 0)
    {
        goto L_10130e2b;
    }
    eax = (uintptr_t)arg2->f_14d0;
    if ((*((uint16_t *)eax)) == 0u)
    {
        goto L_10130e2b;
    }
    if (arg2->f_14d8 == 0)
    {
        goto L_10130e2b;
    }
    eax = (uintptr_t)arg2->f_14d8;
    if ((*((uint16_t *)eax)) == 0u)
    {
        goto L_10130e2b;
    }
    if (arg2->f_14d4 == 0)
    {
        goto L_10130e2b;
    }
    eax = arg2->f_14d4;
    if (((*((uint16_t *)eax)) & 0x1f7u) == 0u)
    {
        goto L_10130e2b;
    }
    t1 = ((uint32_t)eax & 0xffffff00u) | self->f_6;
    *out_ecx = g_105781a8;
    *out_edx = in_edx;
    t2 = g_105781a8;
    t3 = CTkEquip_CTkEquip_MakeListWorld_inner_step(t1, (uintptr_t)arg2);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_10130d9f;
    }
    edx = t5;
    *out_edx = (uint32_t)edx;
    return 0x80404040u;
L_10130d9f:;
    if (self->f_4 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_4;
        goto L_10130dbe;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_4;
    if (self->f_5 != arg1->f_2)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg1->f_2;
        ecx = ((uint32_t)ecx & 0xffffff00u) | self->f_5;
        goto L_10130dbe;
    }
    *out_edx = (uint32_t)edx;
    return 0x80804020u;
L_10130dbe:;
    t6 = self->f_c;
    t7 = (((uint32_t)eax) & 0xffff0000u) | self->f_8_2;
    t8 = ((uint32_t)ecx & 0xffffff00u) | arg1->f_2;
    *out_edx = t6;
    t9 = ((uint32_t)CTkInspect_CTkInspect_do_GetSlotForEntry(-24, 0x0u, g_105781b8, t8, t7, t6, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_10130de4;
    }
    edx = t10;
    *out_edx = edx;
    return 0x80509050u;
L_10130de4:;
    t11 = ((uint32_t)edx & 0xffffff00u) | arg1->f_2;
    *out_edx = t11;
    t12 = ((uint32_t)CTkInspect_CTkInspect_do_GetSlotForEntry(-24, 0x0u, g_105781b8, t11, 0xffffffffu, 1u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        edx = t13;
        goto L_10130e05;
    }
    edx = t13;
    *out_edx = edx;
    return 0x80404040u;
L_10130e05:;
    t14 = (((uint32_t)eax) & 0xffffff00u) | arg1->f_2;
    *out_edx = edx;
    t15 = ((uint32_t)CTkInspect_CTkInspect_do_GetSlotForEntry(-24, 0x0u, g_105781b8, t14, 0xffffffffu, 9u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, 9u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_edx);
    *out_edx = t16;
    return ((-(((uint8_t)t15) != 0u)) & 0xffbfbfc0u) - 0x7f7f7f80u;
L_10130e2b:;
    return 0u;
    return (uint32_t)eax;
}

#undef CTkInspect_CTkInspect_do_GetSlotForEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_MakeListWorld(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CTkEquip_CTkEquip_MakeListWorld((struct o_10130d30_0 *)(uintptr_t)(a0), (struct o_1005e2a0_0 *)(uintptr_t)(a1), (struct o_10130d30_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
