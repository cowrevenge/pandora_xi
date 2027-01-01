/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103170f1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_initstdio_103170f1_103170f1.h"
#include "fn_103175f0_103175f0.h"
#include "free_amsg_exit_1031680c_1031680c.h"

uint32_t free_initstdio_103170f1(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((XI_GLOBAL(uint32_t, 0x109f9420u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f9420u));
        goto L_10317105;
    }
    eax = 0x200u;
L_1031710b: ;
    XI_GLOBAL(uint32_t, 0x109f9420u) = (uint32_t)(eax);
L_10317110: ;
    { pnx_callee_eax = reg_eax; t1 = fn_103175f0(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109f8414u) = (uint32_t)(t1);
    if (t1 == 0u)
    {
        edx = t2;
        XI_GLOBAL(uint32_t, 0x109f9420u) = (uint32_t)(0x14u);
        { pnx_callee_eax = reg_eax; t3 = fn_103175f0(0u, XI_CAST(unsigned char *, 4u), 0x14u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fs_base, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t4 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x109f8414u) = (uint32_t)(t3);
        if (t3 == 0u)
        {
            edx = t4;
            { pnx_callee_eax = reg_eax; free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1au, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx); }
        }
    }
    eax = 0x103d03a0u;
    ecx = 0u;
L_1031714b: ;
    xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109f8414u))), (uint32_t)(eax));
    if ((int32_t)(eax + 0x20u) < (int32_t)0x103d0620u)
    {
        eax = eax + 0x20u;
        ecx = ecx + 4u;
        goto L_1031714b;
    }
    ecx = 0u;
    edx = 0x103d03b0u;
L_10317168: ;
    if (xi_ld32(XI_PTR(unsigned char *, (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u)))) == 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u))));
        goto L_10317188;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u))));
    if (eax != 0u) goto L_1031718b;
L_10317188: ;
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(0xffffffffu));
L_1031718b: ;
    if ((int32_t)(edx + 0x20u) < (int32_t)0x103d0410u)
    {
        ecx = ecx + 1u;
        edx = edx + 0x20u;
        goto L_10317168;
    }
    edx = edx + 0x20u;
    *out_edx = edx;
    return eax;
L_10317105: ;
    if ((int32_t)eax >= 20) goto L_10317110;
    eax = 0x14u;
    goto L_1031710b;
    return 0u;
}
