/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100310a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_CYyOsmTask_init_skin_buffers_100310a0.h"
#include "fn_103134c6_103134c6.h"

uint32_t CYyOsmTask_CYyOsmTask_init_skin_buffers(struct CYyOsmTask *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_divs(xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)));
    t2 = xi_mods(xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)));
    if ((XI_GLOBAL(uint8_t, 0x1045b770u)) & 1u)
    {
        ebp = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        loc_4 = t1;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | 1u;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1045b770u));
        edx = t2;
        ebp = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        loc_4 = t1;
        XI_GLOBAL(uint8_t, 0x1045b770u) = (uint8_t)((uint8_t)(ecx | eax));
        eax = 0x1045b6a8u;
        ecx = 0xau;
L_100310d9: ;
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x1032a7dcu));
        if (ecx != 1u)
        {
            eax = eax + 0x14u;
            ecx = ecx - 1u;
            goto L_100310d9;
        }
        ecx = ecx - 1u;
        fn_103134c6(0x10031180u, reg_eax, (*out_edx), reg_eax, reg_ecx, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx);
    }
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) - 1u) <= 0)
    {
        ecx = 0u;
    }
    else
    {
        eax = 0x1045b6b0u;
        ecx = 0u;
        edx = 0u;
L_10031103: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(edi));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(ebp));
        xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1cu), (uint32_t)(eax - 8u));
        if ((int32_t)(ecx + 1u) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) - 1u))
        {
            eax = eax + 0x14u;
            ecx = ecx + 1u;
            edx = edx + 0x20u;
            ebp = loc_4;
            edi = edi + loc_4;
            goto L_10031103;
        }
        ecx = ecx + 1u;
        edi = edi + loc_4;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st32(XI_PTR(unsigned char *, 0x1045b6acu + ecx * 0x14u), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, 0x1045b6b0u + ecx * 0x14u), (uint32_t)(edi));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, 0x1045b6b8u + ecx * 0x14u), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, 0x1045b6b4u + ecx * 0x14u), (uint32_t)(t5 - edi));
    t6 = 0x1045b6a8u + ecx * 0x14u;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, ecx * 0x20u + t7 + 0x1cu), (uint32_t)(t6));
    *out_edx = t7;
    return t6;
}
