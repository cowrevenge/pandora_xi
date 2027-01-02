/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b96c0 */
#define XI_TYPED
#include "FsTinyString_do_Draw_101b96c0.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t FsTinyString_do_Draw(struct o_101b96c0_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, struct o_100ec5d0_v3 *arg3, uintptr_t in_ebp, uint32_t in_edx, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
        goto L_101b96d1;
    }
    eax = self->f_4;
    return 0xffffffffu;
L_101b96d1:;
    if (arg3->a_0[0] == 0u)
    {
        edx = in_edx;
        ebx = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg3->a_0[0];
        edx = in_edx;
        ebx = 0u;
        edi = arg1;
    L_101b96e4:;
        if (arg3->a_0[(int32_t)ebx] != 0x30u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | arg3->a_0[(int32_t)ebx];
            goto L_101b96f5;
        }
        esi = (uintptr_t)(*((struct o_n22372 **)self->f_4))->f_24;
    L_101b9722:;
        *out_eax = arg2;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (XI_AT(-40) YmMenuShape_Draw(0u, (uintptr_t)((struct o_10018d00_v90 *)esi), 0u, edi, arg2, arg4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t1;
        edx = (uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20);
        edi = (((uint32_t)edi + ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22))) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20))) + 1u;
    L_101b974a:;
        if (arg3->a_1[(int32_t)ebx] != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg3->a_1[(int32_t)ebx];
            ebx = ebx + 1u;
            goto L_101b96e4;
        }
        ebx = ebx + 1u;
    }
    *out_edx = edx;
    return ebx;
L_101b96f5:;
    if (((int8_t)eax) < 97)
    {
        goto L_101b970e;
    }
    if (((int8_t)eax) > 122)
    {
        goto L_101b970e;
    }
    esi = *(uint32_t *)((unsigned char *)(*((struct o_n22372 **)self->f_4)) - 348 + ((int32_t)((uint32_t)((int8_t)eax))) * 4);
    goto L_101b9722;
L_101b970e:;
    if (((int8_t)eax) < 65)
    {
        goto L_101b974a;
    }
    if (((int8_t)eax) > 90)
    {
        goto L_101b974a;
    }
    esi = *(uint32_t *)((unsigned char *)(*((struct o_n22372 **)self->f_4)) - 116 + ((int32_t)((uint32_t)((int8_t)eax))) * 4);
    goto L_101b9722;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTinyString_do_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) FsTinyString_do_Draw((struct o_101b96c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100ec5d0_v3 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
