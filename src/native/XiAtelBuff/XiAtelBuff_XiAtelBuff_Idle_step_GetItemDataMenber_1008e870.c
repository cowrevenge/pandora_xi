/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e870 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_1008e870.h"

/* not converted yet: XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step */
#ifdef XI_JUDGE32
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_100936c0.h"
#ifdef XI_STACK
#define XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(sp, a0, a1, a2, a4, a5) (XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(sp, a0, a1, a2, a4, a5) (XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(sp, ...) (XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step)(__VA_ARGS__)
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
uintptr_t XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber(struct o_1008e870_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    struct o_1008e870_v22 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    if (((self->f_120_1 >> 8u) & 2u) != 0u)
    {
        eax = self->f_120_1;
        if (((int8_t)((uintptr_t)self->f_12c_1)) < 0)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_12c_1;
            if (((uint16_t)(self->f_210 + 0x7000u)) != 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(self->f_210 + 0x7000u));
                *out_edx = in_edx;
                t1 = ((struct o_1008e870_v22 *)CTkItemData_GetItemDataMenber(-12, 0x0u, (uintptr_t)g_10621808, (uint16_t)eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t2 = (*out_edx);
                if (t1 != 0)
                {
                    eax = (uintptr_t)t1;
                    edx = t2;
                    t3 = ((struct o_1008e870_v22 *)eax)->f_1538;
                    (XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(-12, (uintptr_t)self, t3, t3, &pnx_callee_eax, &pnx_callee_ecx), (uint32_t)pnx_callee_eax);
                    t4 = (self->f_12c_1 & 0xffffff00u) | (self->f_12c_1 & 0x7fu);
                    self->f_12c_1 = t4;
                }
            }
        }
    }
    return eax;
}

#undef XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step
#undef CTkItemData_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber((struct o_1008e870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
