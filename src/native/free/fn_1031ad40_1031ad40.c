/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ad40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031ad40_1031ad40.h"
#include "fn_1031aee1_1031aee1.h"
#include "fn_1031b0f6_1031b0f6.h"

uint32_t fn_1031ad40(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    double x1;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
    switch (pnx_entry)
    {
    case 0x1031ad4du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); xin0 = xi_st(pnx_st, pnx_top, 1); goto E_1031ad4d;
    case 0x1031adb3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; goto E_1031adb3;
    default: break;
    }
E_1031ad40:
    xi_st8(XI_PTR(unsigned char *, in_ebp) + (-144), (uint8_t)(0xfeu));
    if ((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u) != 0u) goto L_1031ad96;
E_1031ad4b:
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff00ffu) | (uint32_t)(uint8_t)((uint32_t)(uintptr_t)(self) >> 8u) << 8u);
    edx = in_edx;
    x1 = xin1;
L_1031ad4d: ;
E_1031ad4d:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xin0 * log2(x1)));
    return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1031ad5eu)(eax, ecx, edx);
L_1031ad96: ;
E_1031ad96:
    *out_ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff00ffu) | (uint32_t)(uint8_t)((uint32_t)(uintptr_t)(self) >> 8u) << 8u);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = fn_1031aee1(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1031adb3;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1031ad9f:
    if (eax == 2u)
    {
        ecx = ecx & 0xffff00ffu;
    }
    else
    {
        ecx = ecx & 0xffff00ffu;
E_1031ada6:
        ecx = (ecx & 0xffff00ffu) | (uint32_t)(uint8_t)~(uint8_t)(ecx >> 8u) << 8u;
    }
E_1031ada8:
    x1 = fabs(xin1);
    goto L_1031ad4d;
L_1031adb3: ;
E_1031adb3:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    return fn_1031b0f6(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    return eax;
}
