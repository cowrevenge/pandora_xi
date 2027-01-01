/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_SetEmapAlphaMode_step_IsCursorActive_10069ee0.h"
#include "Input_IsCursorActive_10008830.h"

uint32_t YmTask_SetEmapAlphaMode_step_IsCursorActive(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;

    eax = 0xffffff00u;
    edx = in_edx;
    ebx = 0u;
    esi = (uint32_t)(uintptr_t)(self) + 0x110u;
    edi = (uint32_t)(uintptr_t)(self) + 0x310u;
L_10069f10: ;
    reg_eax = eax;
    *out_edx = edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    t2 = Input_IsCursorActive(XI_CAST(unsigned char *, t1), (*out_edx), (pnx_sp0_src - 0x24u), ebx, &pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    t5 = xi_ld8(XI_PTR(unsigned char *, esi - 0x100u));
    xi_st8(XI_PTR(unsigned char *, esi - 0x100u), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, esi), (uint8_t)((uint8_t)t5 == 0u & (uint8_t)eax));
    if ((uint8_t)eax == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0u));
        t7 = xi_ld8(XI_PTR(unsigned char *, esi));
        xi_st8(XI_PTR(unsigned char *, esi + 0x100u), (uint8_t)((uint8_t)t7));
        eax = (eax & 0xffffff00u) | t7;
    }
    else
    {
        ecx = ((ecx | t5) & 0xffffff00u) | ((uint8_t)t5 == 0u & (uint8_t)eax);
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeb0u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi)));
        xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d6));
        if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329ce0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329ce0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
            xi_st8(XI_PTR(unsigned char *, esi + 0x100u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi))));
            edx = 0x100u;
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x41a00000u));
            xi_st8(XI_PTR(unsigned char *, esi + 0x100u), (uint8_t)(1u));
            eax = 0x100u;
            edx = (uint32_t)(uintptr_t)(self);
        }
    }
    if ((int32_t)(ebx + 1u) < 256)
    {
        ebx = ebx + 1u;
        esi = esi + 1u;
        edi = edi + 4u;
        goto L_10069f10;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}
