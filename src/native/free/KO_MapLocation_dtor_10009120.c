/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_dtor_10009120.h"
#include "CAcc_ctor_alt_1000cff0.h"
#include "CAcc_fn_1000d080_1000d080.h"
#include "KO_MapLocation_dtor_reset_member_helper_10017090.h"
#include "KO_MapLocation_fn_1000c7c0_1000c7c0.h"

void KO_MapLocation_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (492));
    xi_st32(self + (0), (uint32_t)(0x103299d4u));
    if (t1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        if (eax == 0xffffffffu)
        {
            edx = in_edx;
        }
        else
        {
            t2 = xi_ld32(self + (12));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
            t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(eax));
            t4 = (*out_edx);
            edx = t4;
        }
    }
    if (xi_ld32(self + (496)) == 0u)
    {
        eax = xi_ld32(self + (496));
    }
    else
    {
        eax = xi_ld32(self + (496));
        if (eax != 0xffffffffu)
        {
            t5 = xi_ld32(self + (12));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
            t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(eax));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = (uint32_t)(uintptr_t)((KO_MapLocation_fn_1000c7c0((struct KO_MapLocation *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)(uintptr_t)((KO_MapLocation_dtor_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u)), 0u));
    t12 = (*out_edx);
    t13 = (uint32_t)(uintptr_t)((CAcc_ctor_alt((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1dcu), t12, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    ebx = 3u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1dcu);
L_1000918b: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = (CAcc_ctor_alt(XI_CAST(unsigned char *, edi - 0x10u), edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t15;
        edx = t16;
        ebx = ebx - 1u;
        edi = edi - 0x10u;
        goto L_1000918b;
    }
    eax = t15;
    edx = t16;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CAcc_fn_1000d080((struct CAcc *)(uintptr_t)(uintptr_t)(self + 0x190u), edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
