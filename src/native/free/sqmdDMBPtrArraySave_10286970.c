/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBPtrArraySave_10286970.h"
#include "fn_10314d95_10314d95.h"

uint32_t sqmdDMBPtrArraySave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    if (arg1 == 0u) goto L_102869c7;
    if (arg2 == 0u) goto L_102869c7;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg3, arg2, in_edi);
        t2 = in_ecx;
        t3 = machine_edx;
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t5 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), t4, 0x103b83fcu, in_eax, 0u, in_ecx, 0u, t3, esi, t3, &pnx_callee_ecx, &pnx_callee_edx);
        t6 = in_ecx;
        t7 = machine_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if ((int32_t)arg2 <= 0) goto L_102869c2;
    esi = arg2;
L_102869b1: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10285fb0u)(0xefbeddbau, arg3);
    t9 = in_ecx;
    t10 = machine_edx;
    if (esi != 1u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        esi = esi - 1u;
        goto L_102869b1;
    }
    eax = t8;
L_102869c2: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102869c7: ;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_eax = eax;
        *out_ecx = arg3;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg3, arg2, in_esi);
        t12 = in_ecx;
        t13 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b83ccu, in_eax, 0u, in_ecx, 0u, (XI_GLOBAL(uint32_t, 0x109a2788u)), esi, (XI_GLOBAL(uint32_t, 0x109a2788u)), &pnx_callee_ecx, &pnx_callee_edx);
        eax = t13;
    }
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
