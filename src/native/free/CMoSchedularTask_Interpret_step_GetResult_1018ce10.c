/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ce10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_GetResult_1018ce10.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "XiActor_SubLockStatus_10083310.h"

void CMoSchedularTask_Interpret_step_GetResult(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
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
    uint32_t zf;

    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 3u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xcu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 3u), (uint8_t)((uint8_t)(t1 + 1u)));
    if ((int32_t)(uint8_t)(t1 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, t2 + 0x1cu)))
    {
        eax = (uint8_t)(t1 + 1u);
        ecx = t2;
        goto L_1018ce35;
    }
    eax = (uint8_t)(t1 + 1u);
    ecx = t2;
    zf = (uint8_t)(t1 + 1u) == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t2 + 0x1cu));
    sf = (int32_t)((uint8_t)(t1 + 1u) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t2 + 0x1cu))) < 0;
    of = (((uint8_t)(t1 + 1u) ^ (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t2 + 0x1cu))) & ((uint8_t)(t1 + 1u) ^ (uint8_t)(t1 + 1u) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t2 + 0x1cu)))) >> 0x1fu;
    if (zf || sf != of) goto L_1018ce77;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 3u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + 0x1cu))));
    *out_esi = in_esi;
    return;
L_1018ce35: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax * 0x34u + xi_ld32(XI_PTR(unsigned char *, ecx + 0x20u)) + 0x10u));
    if (t3 & 1u)
    {
        edx = eax * 0xdu;
        t4 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 2u));
        if ((t4 & 2u) != 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            t5 = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(param_1)), eax, (*out_eax), (uint32_t)(uintptr_t)(param_1), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), out_edx, &pnx_callee_esi);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
            *out_edx = edx;
            t7 = XiActor_SubLockStatus(XI_CAST(uint32_t *, eax), eax, out_ecx, out_edx);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
            *out_eax = eax;
            *out_edx = edx;
            t9 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (*out_eax), (uint32_t)(uintptr_t)(param_1), (*out_edx), out_edx);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
            if (eax != 0u)
            {
                *out_eax = eax;
                *out_edx = edx;
                t11 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (*out_eax), (uint32_t)(uintptr_t)(param_1), (*out_edx), out_edx);
                t12 = (*out_edx);
                eax = t11;
                edx = t12;
                XiActor_SubLockStatus(XI_CAST(uint32_t *, eax), eax, out_ecx, out_edx);
            }
            t13 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 2u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 2u), (uint8_t)(t13 & 0xfdu));
        }
    }
L_1018ce77: ;
    *out_esi = in_esi;
    return;
}
