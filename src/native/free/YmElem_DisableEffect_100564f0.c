/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100564f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_DisableEffect_100564f0.h"
#include "RegisterWithProcessor_10045d40.h"

void YmElem_DisableEffect(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    double x0;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    if ((int32_t)((uint32_t)(int8_t)xi_ld8(self + (437)) - 1u) <= 1)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (437)) - 1u;
        edx = in_edx;
        x0 = (double)xi_ldf32(self + (404));
    }
    else
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (437)) - 1u;
        x0 = (double)xi_ldf32(self + (404));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x198u);
        edx = eax - 1u;
L_10056512: ;
        if (!(x0 < (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
        }
        if (edx != 1u)
        {
            ecx = ecx + 4u;
            edx = edx - 1u;
            goto L_10056512;
        }
        edx = edx - 1u;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)-x0));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)-x0));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)-x0));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)-x0));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-12)));
    (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, cow_f2bits((double)(float)-x0), cow_f2bits((double)(float)-x0), in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1047bbc8u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    t1 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-52)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (144))))((XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0x1047bbc8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), 0xcu, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u)));
    t3 = machine_edx;
    *out_edx = t3;
    return;
}
