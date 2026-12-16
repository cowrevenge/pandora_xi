/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_SetEmapAlphaMode_step_IsCursorActive_10069ee0.h"
#include "Input_IsCursorActive_10008830.h"

void YmTask_SetEmapAlphaMode_step_IsCursorActive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    edx = in_edx;
    ebx = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x310u);
L_10069f10: ;
    *out_edx = edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
    t2 = Input_IsCursorActive(XI_CAST(unsigned char *, t1), ebx, ebx, &pnx_callee_eax);
    t3 = in_ecx;
    t4 = machine_edx;
    t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (-256));
    xi_st8(XI_PTR(unsigned char *, esi) + (-256), (uint8_t)((uint8_t)t2));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t5 == 0u & (uint8_t)t2));
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t4;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (256), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    }
    else
    {
        eax = t2;
        ecx = ((t3 | t5) & 0xffffff00u) | ((uint8_t)t5 == 0u & (uint8_t)t2);
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (3760)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d6));
        if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x10329ce0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (256), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
            edx = 0x100u;
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x41a00000u));
            xi_st8(XI_PTR(unsigned char *, esi) + (256), (uint8_t)(1u));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
    }
    if ((int32_t)(ebx + 1u) < 256)
    {
        ebx = ebx + 1u;
        esi = esi + 1u;
        edi = edi + 4u;
        goto L_10069f10;
    }
    return;
}
