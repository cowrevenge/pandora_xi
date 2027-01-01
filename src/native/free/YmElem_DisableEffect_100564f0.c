/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100564f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_DisableEffect_100564f0.h"
#include "RegisterWithProcessor_10045d40.h"

uint32_t YmElem_DisableEffect(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    double x0;

    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    if ((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) - 1u) <= 1)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) - 1u;
        edx = in_edx;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u));
    }
    else
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) - 1u;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u));
        ecx = (uint32_t)(uintptr_t)(self) + 0x198u;
        edx = eax - 1u;
L_10056512: ;
        if (!(x0 < (double)xi_ldf32(XI_PTR(unsigned char *, ecx))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx));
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
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_f2bits((double)(float)-x0))); xi_st32(pnx_sp0 + (-44), (uint32_t)(cow_f2bits((double)(float)-x0))); xi_st32(pnx_sp0 + (-40), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_f2bits((double)(float)x0))); xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_f2bits((double)(float)-x0))); xi_st32(pnx_sp0 + (-28), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(cow_f2bits((double)(float)-x0))); xi_st32(pnx_sp0 + (-20), (uint32_t)(cow_f2bits((double)(float)x0))); xi_st32(pnx_sp0 + (-16), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); (RegisterWithProcessor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x38u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1047bbc8u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x90u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 5u, 0x1047bbc8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), 0xcu, 4u, (uint32_t)(uintptr_t)(self) + 0xa0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}
