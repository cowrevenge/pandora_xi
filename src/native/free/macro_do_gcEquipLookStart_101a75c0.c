/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a75c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_gcEquipLookStart_101a75c0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "gcEquipLookNext_100e52c0.h"
#include "macro_set_default_name_shared_step_101a74f0.h"

void macro_do_gcEquipLookStart(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        *out_eax = arg1 + 0x10u;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (macro_set_default_name_shared_step(arg1 + 0x10u, 2u, in_edx, 2u), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        *out_edx = t3;
        t4 = ((uint32_t (*)(void))(uintptr_t)0x100e5290u)();
        t5 = machine_edx;
        edx = t5;
        ebp = 0u;
        esi = t4;
L_101a75e2: ;
        if (esi == 0u) goto L_101a7647;
        t6 = xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u + 0x10u));
        xi_st8(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u + 0x10u), (uint8_t)((t6 & 0xfdu) | 1u));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t8 = xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u + 0x10u));
        t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
        xi_st8(XI_PTR(unsigned char *, arg1 + t7 * 4u + 0x10u), (uint8_t)((uint8_t)((t8 & 3u) ^ t9 << 2u)));
        t10 = xi_ld8(XI_PTR(unsigned char *, esi) + (4));
        xi_st8(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u + 0x11u), (uint8_t)((uint8_t)t10));
        t11 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (4));
        t12 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
        *out_eax = t12;
        *out_ecx = (arg1 + t7 * 4u + 0x10u & 0xffffff00u) | t10;
        *out_edx = t11;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t13 = CTkInspect_fn_100eb490(t12, t11, &pnx_callee_edx);
        t14 = in_ecx;
        t15 = machine_edx;
        if (t13 == 0u)
        {
            eax = t13;
            ecx = t14;
            edx = t15;
        }
        else
        {
            eax = t13;
            edx = t15;
            t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t17 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            xi_st16(XI_PTR(unsigned char *, arg1 + t16 * 4u + 0x12u), (uint16_t)((uint16_t)t17));
            ecx = t16;
            edx = (edx & 0xffff0000u) | t17;
        }
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t18 = (gcEquipLookNext(&pnx_callee_eax), 0u);
        t19 = machine_edx;
        if ((int32_t)(ebp + 1u) < 16)
        {
            edx = t19;
            ebp = ebp + 1u;
            esi = t18;
            goto L_101a75e2;
        }
    }
L_101a7647: ;
    return;
}
