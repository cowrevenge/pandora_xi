/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005f540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockConstrainDriveTask_OnMove_1005f540.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t LockConstrainDriveTask_OnMove(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d20;
    double d30;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx = in_edx;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        edx = t2;
        pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
        t6 = (*out_edx);
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (120)) - (double)xi_ldf32(XI_PTR(unsigned char *, t5) + (0)));
        if (!(d7 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            edx = t6;
            pnx_esp = pnx_sp0_src - 0xcu;
    t12 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
            t13 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
            t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (120)) - (double)xi_ldf32(XI_PTR(unsigned char *, t14) + (0)));
        }
        else
        {
            edx = t6;
            pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
            t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
            t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t8));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
            x0 = -xi_fr(pnx_fcw, (double)xi_ldf32(self + (120)) - (double)xi_ldf32(XI_PTR(unsigned char *, t10) + (0)));
        }
        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        pnx_esp = pnx_sp0_src - 0xcu;
    t16 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
        t17 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
        t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t16));
        t19 = (*out_edx);
        d20 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (124)) - (double)xi_ldf32(XI_PTR(unsigned char *, t18) + (8)));
        if (!(d20 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            edx = t19;
            pnx_esp = pnx_sp0_src - 0xcu;
    t25 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
            t26 = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
            t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t25));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (124)) - (double)xi_ldf32(XI_PTR(unsigned char *, t27) + (8)));
        }
        else
        {
            edx = t19;
            pnx_esp = pnx_sp0_src - 0xcu;
    t21 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
            t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
            t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t21));
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
            x0 = -xi_fr(pnx_fcw, (double)xi_ldf32(self + (124)) - (double)xi_ldf32(XI_PTR(unsigned char *, t23) + (8)));
        }
        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            ebx = (ebx & 0xffffff00u) | 1u;
        }
    }
    t29 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    xi_stf32(self + (116), (float)((float)d30));
    if (d30 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t29 & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1005f649;
    }
    eax = (t29 & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    if ((uint8_t)ebx == 1u) goto L_1005f649;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1005f649: ;
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t31 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t32 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t33 = (*out_edx);
    *out_edx = t33;
    return (t32 & 0xffffff00u) | 1u;
    return eax;
}
