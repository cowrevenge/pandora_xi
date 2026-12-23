/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003c7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_check_attachment_kinds_1003c7d0.h"
#include "YmAttachments_fn_1003b8b0_1003b8b0.h"
#include "YmAttachments_fn_1003b900_1003b900.h"

uint32_t YmGenerater_check_attachment_kinds(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d13;
    double d14;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 2u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b8b0((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            edx = t2;
            pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b8b0((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
            t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
            ebx = (in_ebx & 0xffffff00u) | (uint8_t)t5;
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 4u) == 0u)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b900((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            edx = t8;
            pnx_esp = pnx_sp0_src - 0xcu;
    t9 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b900((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
            t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
            t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            ebx = (ebx & 0xffffff00u) | (uint8_t)(ebx | t11);
        }
    }
    if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
        goto L_1003c84c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    if ((uint8_t)ebx == 0u) goto L_1003c846;
    d13 = (double)arg_0x8;
    if (d13 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1003c846;
L_1003c842: ;
    x0 = (double)arg_0x8;
L_1003c846: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_1003c84c: ;
    if ((uint8_t)ebx != 0u) goto L_1003c846;
    d14 = (double)arg_0x8;
    if (d14 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1003c842;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x10329a08u)));
    return eax;
    return eax;
}
