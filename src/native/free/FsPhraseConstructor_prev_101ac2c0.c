/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_prev_101ac2c0.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"
#include "FsHistory_getString_101a1500.h"
#include "FsHistory_prev_101a1660.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"

uint32_t FsPhraseConstructor_prev(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)xi_ld32(self + (1728)) >= (int32_t)xi_ld32(self + (1724)))
    {
        eax = xi_ld32(self + (1728));
        goto L_101ac3be;
    }
    if (xi_ld8(self + (3192)) != 1u)
    {
        edx = in_edx;
    }
    else
    {
        if ((int32_t)xi_ld32(self + (2640)) <= (int32_t)xi_ld32(self + (2644)))
        {
            t2 = xi_ld32(self + (2184));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u);
            loc_c = t2;
    loc_10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u);
        }
        else
        {
            t1 = xi_ld32(self + (2184));
            edx = t1;
            loc_c = t1;
    loc_10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu);
        }
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x101a1580u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(loc_c));
        t3 = machine_edx;
        edx = t3;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (FsHistory_prev((uint32_t *)(uintptr_t)(uintptr_t)(self + 0xa8u), &pnx_callee_eax), 0u);
    t4 = machine_edx;
    t5 = xi_ld32(self + (2644)) + 1u;
    *out_edx = t4;
    t6 = (uint32_t)(uintptr_t)((FsHistory_getString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), t5, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u), edx, &pnx_callee_eax), 0u));
    t7 = machine_edx;
    xi_st32(self + (2184), (uint32_t)(t6));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t6 + 0x6c4u), (uint8_t)(0u));
    t8 = xi_ld32(self + (2184));
    *out_edx = t7;
    t9 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu), 0x1c3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), t8, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, machine_edx, 0u, machine_edx, &pnx_callee_ecx, &pnx_callee_edx));
    t10 = machine_edx;
    t11 = xi_ld32(self + (2644));
    xi_st32(self + (2640), (uint32_t)(t9));
    if ((int32_t)t9 > (int32_t)t11)
    {
        ecx = t11;
        edx = t10;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = (uint32_t)(uintptr_t)(FsHistory_do_GetCharLength(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), ecx, 0u, edx, &pnx_callee_eax));
        xi_st32(self + (2184), (uint32_t)(t12));
        xi_st32(self + (2640), (uint32_t)(t12));
        xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t12 + 0x6c4u), (uint8_t)(0u));
        xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (2184)) + 0x88cu), (uint8_t)(0u));
    }
    t13 = xi_ld32(self + (2184));
    xi_st32(self + (2648), (uint32_t)(t13));
    xi_st8(self + (3192), (uint8_t)(0u));
    return 1u;
L_101ac3be: ;
    return 0xffffffffu;
    return eax;
}
