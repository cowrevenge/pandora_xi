/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9760 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t FsTinyString_drawStringSegment(struct o_101b9760_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, struct o_10190830_1 *arg3, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_fswx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t edi;
    uintptr_t esi;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
        goto L_101b9771;
    }
    eax = self->f_4;
    return 0xffffffffu;
L_101b9771:;
    if (arg3->f_0_1 == 0u)
    {
        ebp = 0u;
        goto L_101b982e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_0_1;
    ebp = 0u;
    edi = arg1;
L_101b9788:;
    if ((*(uint8_t *)((unsigned char *)arg3 + ((int32_t)ebp) * XI_BY(1, 5))) != 0x30u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)ebp) * XI_BY(1, 5)));
        goto L_101b9799;
    }
    esi = (uintptr_t)(*((struct o_n23222 **)self->f_4))->f_24;
L_101b97df:;
    if (((int32_t)((((uint32_t)edi + ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22))) - (uint32_t)arg1) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20)))) >= ((int32_t)arg5))
    {
        goto L_101b982e;
    }
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-40) YmMenuShape_Draw(0u, (uintptr_t)((struct o_10018d00_v90 *)esi), 0u, edi, arg2, arg4, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20));
    edi = (((uint32_t)edi + ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22))) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20))) + 1u;
L_101b9821:;
    if ((*(uint8_t *)((unsigned char *)arg3 + 1 + ((int32_t)ebp))) != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + 1 + ((int32_t)ebp)));
        ebp = ebp + 1u;
        goto L_101b9788;
    }
    ebp = ebp + 1u;
L_101b982e:;
    return ebp;
L_101b9799:;
    if (((int8_t)((uint32_t)eax)) < 49)
    {
        goto L_101b97b2;
    }
    if (((int8_t)((uint32_t)eax)) > 57)
    {
        goto L_101b97b2;
    }
    esi = *(uint32_t *)((unsigned char *)(*((struct o_n23222 **)self->f_4)) - 196 + ((int32_t)((uint32_t)((int8_t)((uint32_t)eax)))) * 4);
    goto L_101b97df;
L_101b97b2:;
    if (((int8_t)((uint32_t)eax)) < 97)
    {
        goto L_101b97cb;
    }
    if (((int8_t)((uint32_t)eax)) > 122)
    {
        goto L_101b97cb;
    }
    esi = *(uint32_t *)((unsigned char *)(*((struct o_n23222 **)self->f_4)) - 348 + ((int32_t)((uint32_t)((int8_t)((uint32_t)eax)))) * 4);
    goto L_101b97df;
L_101b97cb:;
    if (((int8_t)((uint32_t)eax)) < 65)
    {
        goto L_101b9821;
    }
    if (((int8_t)((uint32_t)eax)) > 90)
    {
        goto L_101b9821;
    }
    esi = *(uint32_t *)((unsigned char *)(*((struct o_n23222 **)self->f_4)) - 116 + ((int32_t)((uint32_t)((int8_t)((uint32_t)eax)))) * 4);
    goto L_101b97df;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTinyString_drawStringSegment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a9) FsTinyString_drawStringSegment((struct o_101b9760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10190830_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
