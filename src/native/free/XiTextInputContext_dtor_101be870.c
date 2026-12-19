/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_dtor_101be870.h"
#include "XiFileImpl_uninit_101beb70.h"

void XiTextInputContext_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    xi_st32(self + (0), (uint32_t)(0x10337c84u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    XiFileImpl_uninit((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (128)) == 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        ebx = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
L_101be892: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall(0x101907d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
        xi_st32(XI_PTR(unsigned char *, edi) + (60), (uint32_t)(0u));
        if (ebx + 1u < xi_ld32(self + (128)))
        {
            ebx = ebx + 1u;
            edi = edi + 4u;
            goto L_101be892;
        }
    }
    t5 = xi_ld32(self + (188));
    xi_st32(self + (68), (uint32_t)(0u));
    xi_st32(self + (128), (uint32_t)(0u));
    if (t5 != 0u)
    {
        eax = t5;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x101907d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(self + (192), (uint32_t)(0u));
        ecx = t6;
        edx = t7;
    }
    if (xi_ld32(self + (196)) != 0u)
    {
        eax = xi_ld32(self + (196));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x101907d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (196), (uint32_t)(0u));
        xi_st32(self + (204), (uint32_t)(0u));
        xi_st32(self + (200), (uint32_t)(0u));
    }
    return;
}
