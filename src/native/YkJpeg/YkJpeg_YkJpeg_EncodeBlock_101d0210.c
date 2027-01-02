/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0210 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_EncodeBlock_101d0210.h"
#include "YkJpeg_HuffBlock_101d0970.h"

void YkJpeg_YkJpeg_EncodeBlock(struct o_101d0210_0 *self, struct o_101d0210_1 *arg1, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint32_t)arg_0x8) != 0u)
    {
        arg_0x8 = (uintptr_t)(&self->p_7bc);
        eax = (uintptr_t)(&self->p_afc);
        ecx = (uintptr_t)(&self->p_7ac);
        edx = (uintptr_t)(&self->p_adc);
    }
    else
    {
        arg_0x8 = (uintptr_t)(&self->p_6ac);
        eax = (uintptr_t)(&self->p_8dc);
        ecx = (uintptr_t)(&self->p_69c);
        edx = (uintptr_t)(&self->p_8bc);
    }
    if (((int32_t)arg1->a_0[0]) >= 0)
    {
        ebx = arg1->a_0[0];
        loc_8 = (uintptr_t)((struct o_101d0210_v3 *)eax);
        eax = arg1->a_0[0];
    }
    else
    {
        ebx = arg1->a_0[0];
        loc_8 = (uintptr_t)((struct o_101d0210_v3 *)eax);
        eax = arg1->a_0[0];
        eax = -(uint32_t)eax;
        ebx = (uint32_t)ebx - 1u;
    }
    if (eax == 0)
    {
        edi = 0u;
        goto L_101d0279;
    }
    edi = 0u;
L_101d0274:;
    if (((uint32_t)(((int32_t)eax) >> 1u)) != 0u)
    {
        eax = (uint32_t)(((int32_t)eax) >> 1u);
        edi = ((uint32_t)edi) + 1u;
        goto L_101d0274;
    }
    eax = (uint32_t)(((int32_t)eax) >> 1u);
    edi = ((uint32_t)edi) + 1u;
L_101d0279:;
    t1 = (uint32_t)((int8_t)(*(uint8_t *)(ecx + edi)));
    t2 = ((uint32_t)edx & 0xffff0000u) | (*(uint16_t *)((intptr_t)(int32_t)((uint32_t)edi * 2u) + edx));
    *out_eax = eax;
    t3 = YkJpeg_HuffBlock(self->f_8, t2, reg_ebx, t2, t1, &pnx_callee_ebx, out_edx);
    t4 = (uint32_t)(*out_edx);
    if (edi != 0)
    {
        eax = t3;
        edx = t4;
        YkJpeg_HuffBlock(self->f_8, ebx, reg_ebx, edx, edi, &pnx_callee_ebx, out_edx);
    }
    eax = (uintptr_t)(&g_1037e334);
    ebp = 0u;
    loc_4 = (uintptr_t)(&g_1037e334);
L_101d02a4:;
    if (arg1->a_0[(int32_t)(*((uint32_t *)eax))] == 0)
    {
        ebp = ebp + 1u;
    }
    else
    {
        ebx = arg1->a_0[(int32_t)(*((uint32_t *)eax))];
        if (((int32_t)ebp) >= 16)
        {
            edi = ebp >> 4u;
            ebp = ebp - ((ebp >> 4u) * 0x10u);
        L_101d02c8:;
            t5 = (uint32_t)((int8_t)((struct o_101d0210_v46 *)arg_0x8)->a_0[240]);
            t6 = ((uint32_t)arg_0x8 & 0xffff0000u) | ((struct o_101d0210_v48 *)loc_8)->f_1e0;
            YkJpeg_HuffBlock(self->f_8, t6, reg_ebx, t5, t5, &pnx_callee_ebx, out_edx);
            if (((uint32_t)edi) != 1u)
            {
                edi = ((uint32_t)edi) - 1u;
                goto L_101d02c8;
            }
        }
        if (((int32_t)ebx) >= 0)
        {
            eax = ebx;
        }
        else
        {
            eax = ebx;
            eax = -(uint32_t)eax;
            ebx = (uint32_t)ebx - 1u;
        }
        if (((uint32_t)(((int32_t)eax) >> 1u)) == 0u)
        {
            edi = 1u;
            goto L_101d0302;
        }
        eax = (uint32_t)(((int32_t)eax) >> 1u);
        edi = 1u;
    L_101d02fd:;
        if (((uint32_t)(((int32_t)((uint32_t)eax)) >> 1u)) != 0u)
        {
            eax = (uint32_t)(((int32_t)((uint32_t)eax)) >> 1u);
            edi = ((uint32_t)edi) + 1u;
            goto L_101d02fd;
        }
        edi = ((uint32_t)edi) + 1u;
    L_101d0302:;
        t7 = (uint32_t)((int8_t)((struct o_101d0210_v46 *)arg_0x8)->a_0[(int32_t)((ebp * 0x10u) + (uint32_t)edi)]);
        t8 = (((ebp * 0x10u) + (uint32_t)edi) & 0xffff0000u) | (*(uint16_t *)&((struct o_101d0210_v48 *)loc_8)->a_0_1[(int32_t)((ebp * 0x20u) + ((uint32_t)edi * 2u))]);
        *out_eax = t8;
        t9 = YkJpeg_HuffBlock(self->f_8, t8, reg_ebx, (uintptr_t)((struct o_101d0210_v48 *)loc_8), t7, &pnx_callee_ebx, out_edx);
        t10 = (uint32_t)(*out_edx);
        YkJpeg_HuffBlock(self->f_8, ebx, reg_ebx, t10, edi, &pnx_callee_ebx, out_edx);
        eax = loc_4;
        ebp = 0u;
    }
    if (((int32_t)((uint32_t)eax + 4u)) < (uintptr_t)(g_1037e430))
    {
        loc_4 = (uint32_t)eax + 4u;
        eax = (uint32_t)eax + 4u;
        goto L_101d02a4;
    }
    if (((int32_t)ebp) > 0)
    {
        t11 = (uint32_t)((int8_t)((struct o_101d0210_v46 *)arg_0x8)->a_0[0]);
        t12 = ((uint32_t)arg_0x8 & 0xffff0000u) | ((struct o_101d0210_v48 *)loc_8)->f_0_2;
        YkJpeg_HuffBlock(self->f_8, t12, reg_ebx, t11, t11, &pnx_callee_ebx, out_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_EncodeBlock(a0, a1, a2, a3, a4, a5) YkJpeg_YkJpeg_EncodeBlock((struct o_101d0210_0 *)(uintptr_t)(a0), (struct o_101d0210_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
