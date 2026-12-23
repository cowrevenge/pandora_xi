/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_EncodeBlock_101d0210.h"
#include "YkJpeg_HuffBlock_101d0970.h"

void YkJpeg_YkJpeg_EncodeBlock(struct YkJpeg *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x8 != 0u)
    {
        arg_0x8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7bcu);
        eax = (uint32_t)(uintptr_t)(self) + 0xafcu;
        ecx = (uint32_t)(uintptr_t)(self) + 0x7acu;
        edx = (uint32_t)(uintptr_t)(self) + 0xadcu;
    }
    else
    {
        arg_0x8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6acu);
        eax = (uint32_t)(uintptr_t)(self) + 0x8dcu;
        ecx = (uint32_t)(uintptr_t)(self) + 0x69cu;
        edx = (uint32_t)(uintptr_t)(self) + 0x8bcu;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >= 0)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        loc_8 = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        loc_8 = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        eax = -eax;
        ebx = ebx - 1u;
    }
    if (eax == 0u)
    {
        edi = 0u;
        goto L_101d0279;
    }
    edi = 0u;
L_101d0274: ;
    if ((uint32_t)((int32_t)eax >> 1u) != 0u)
    {
        eax = (uint32_t)((int32_t)eax >> 1u);
        edi = edi + 1u;
        goto L_101d0274;
    }
    eax = (uint32_t)((int32_t)eax >> 1u);
    edi = edi + 1u;
L_101d0279: ;
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx + edi));
    t2 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + edx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (YkJpeg_HuffBlock(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->m_out)), t2, t1, t2, (pnx_esp - 0xcu), t1, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if (edi != 0u)
    {
        eax = t3;
        edx = t4;
        pnx_esp = pnx_sp0_src - 0x18u;
        (YkJpeg_HuffBlock(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->m_out)), ebx, edi, edx, (pnx_esp - 0xcu), edi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    eax = 0x1037e334u;
    ebp = 0u;
    loc_4 = 0x1037e334u;
L_101d02a4: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u)) == 0u)
    {
        ebp = ebp + 1u;
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
        if ((int32_t)ebp >= 16)
        {
            edi = ebp >> 4u;
            ebp = ebp - (ebp >> 4u) * 0x10u;
L_101d02c8: ;
            t5 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (240));
            t6 = (arg_0x8 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_8) + (480));
            pnx_esp = pnx_sp0_src - 0x18u;
            (YkJpeg_HuffBlock(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->m_out)), t6, t5, t5, (pnx_esp - 0xcu), t5, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            if (edi != 1u)
            {
                edi = edi - 1u;
                goto L_101d02c8;
            }
        }
        if ((int32_t)ebx >= 0)
        {
            eax = ebx;
        }
        else
        {
            eax = ebx;
            eax = -eax;
            ebx = ebx - 1u;
        }
        if ((uint32_t)((int32_t)eax >> 1u) == 0u)
        {
            edi = 1u;
            goto L_101d0302;
        }
        eax = (uint32_t)((int32_t)eax >> 1u);
        edi = 1u;
L_101d02fd: ;
        if ((uint32_t)((int32_t)eax >> 1u) != 0u)
        {
            eax = (uint32_t)((int32_t)eax >> 1u);
            edi = edi + 1u;
            goto L_101d02fd;
        }
        edi = edi + 1u;
L_101d0302: ;
        t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp * 0x10u + edi + arg_0x8));
        t8 = (ebp * 0x10u + edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp * 0x20u + edi * 2u + loc_8));
        *out_eax = t8;
        pnx_esp = pnx_sp0_src - 0x18u;
        t9 = (YkJpeg_HuffBlock(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->m_out)), t8, t7, loc_8, (pnx_esp - 0xcu), t7, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        (YkJpeg_HuffBlock(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->m_out)), ebx, edi, t10, (pnx_esp - 0xcu), edi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = loc_4;
        ebp = 0u;
    }
    if ((int32_t)(eax + 4u) < (int32_t)0x1037e430u)
    {
        loc_4 = eax + 4u;
        eax = eax + 4u;
        goto L_101d02a4;
    }
    if ((int32_t)ebp > 0)
    {
        t11 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
        t12 = (arg_0x8 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_8) + (0));
        pnx_esp = pnx_sp0_src - 0x18u;
        (YkJpeg_HuffBlock(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->m_out)), t12, t11, t11, (pnx_esp - 0xcu), t11, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
