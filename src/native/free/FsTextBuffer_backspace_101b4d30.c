/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4d30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextBuffer_backspace_101b4d30.h"
#include "fn_10314a10_10314a10.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t FsTextBuffer_backspace(struct o_101b4d30_0 *self, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ecx, uintptr_t in_edi, uintptr_t in_esi)
{
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)self->f_1c8) < 2)
    {
        eax = self->f_1c8;
        goto L_101b4d8c;
    }
    eax = self->f_1c8;
    t1 = *(uint8_t *)((unsigned char *)self - 1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    if (((uint8_t)t1) != 0x65u)
    {
        goto L_101b4d8c;
    }
    t2 = *(uint8_t *)((unsigned char *)self - 2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    if (((uint8_t)t2) != 0x85u)
    {
        goto L_101b4d8c;
    }
    if (eax != self->f_1c4)
    {
        ecx = self->f_1c4;
        goto L_101b4d73;
    }
    ecx = self->f_1c4;
    self->f_1c8 = (uint32_t)((uint32_t)eax - 2u);
    self->f_1c4 = (uint32_t)((uint32_t)ecx - 2u);
    *(uint8_t *)((unsigned char *)self - 2 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)) = (uint8_t)0u;
    reg_esi = in_esi;
    return 1u;
L_101b4d73:;
    self->f_1c8 = (uint32_t)((uint32_t)eax - 2u);
    t3 = (uint32_t)ecx - ((uint32_t)eax - 2u);
    t4 = (uintptr_t)(((unsigned char *)self - 2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    ecx = t3;
    edx = t4;
    loc_8 = t3;
    loc_c = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    eax = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    loc_10 = t4;
L_101b4e17:;
    fn_10314a10(0u, loc_10, loc_c, loc_8, in_df, reg_eax, reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    eax = (uint32_t)self->f_1c4 - 2u;
L_101b4e57:;
    self->f_1c4 = eax;
    *(uint8_t *)((unsigned char *)self + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)0u;
L_101b4e61:;
    reg_esi = in_esi;
    return 1u;
L_101b4d8c:;
    if (eax != self->f_1c4)
    {
        ecx = self->f_1c4;
        goto L_101b4dd9;
    }
    ecx = self->f_1c4;
    if (((int32_t)ecx) <= 0)
    {
        goto L_101b4e61;
    }
    if (((int32_t)eax) < 2)
    {
        goto L_101b4dd1;
    }
    t5 = (uintptr_t)(((unsigned char *)self - 2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        t6 = (menu_cnqframe_fn_1011c900(t5, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t6;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101b4dd1;
    }
    t7 = (uint32_t)self->f_1c8 - 2u;
    t8 = self->f_1c4;
    self->f_1c8 = t7;
    eax = (uint32_t)t8 - 2u;
    goto L_101b4e57;
L_101b4dd1:;
    t9 = self->f_1c8;
    self->f_1c8 = (uint32_t)((uint32_t)t9 - 1u);
L_101b4e50:;
    eax = (uint32_t)self->f_1c4 - 1u;
    goto L_101b4e57;
L_101b4dd9:;
    if (((int32_t)eax) <= 0)
    {
        goto L_101b4e61;
    }
    if (((int32_t)eax) < 2)
    {
        goto L_101b4e2a;
    }
    t10 = (uintptr_t)(((unsigned char *)self - 2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        t11 = (menu_cnqframe_fn_1011c900(t10, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t11;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101b4e2a;
    }
    t12 = (uint32_t)self->f_1c8 - 2u;
    t13 = self->f_1c4;
    self->f_1c8 = t12;
    t14 = (uintptr_t)(((unsigned char *)self + 2 + ((int32_t)((uint32_t)t12))));
    eax = t14;
    ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)t12)) * XI_BY(1, 5)));
    edx = (uint32_t)t13 - (uint32_t)t12;
    loc_8 = (uint32_t)t13 - (uint32_t)t12;
    loc_c = t14;
    loc_10 = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)t12)) * XI_BY(1, 5)));
    goto L_101b4e17;
L_101b4e2a:;
    t15 = (uint32_t)self->f_1c8 - 1u;
    t16 = self->f_1c4;
    self->f_1c8 = t15;
    t17 = (uintptr_t)(((unsigned char *)self + 1 + ((int32_t)((uint32_t)t15))));
    fn_10314a10(0u, (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)t15)) * XI_BY(1, 5))), t17, (uint32_t)t16 - (uint32_t)t15, in_df, reg_eax, reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    goto L_101b4e50;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_backspace(a0, a1, a2, a3, a4, a5, a6) FsTextBuffer_backspace((struct o_101b4d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))
