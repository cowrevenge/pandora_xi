/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_TargettingColorAnm_101ce900.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_TargettingColorAnm_101ce900.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YkFurniture_TargettingColorAnm(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
        eax = in_eax;
        goto L_101ce9d2;
    }
    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = (YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101ce9d2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t6;
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t9 = (*out_edx);
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + (uint16_t)((uint16_t)t8 * t10))));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) >= 32)
    {
        eax = (t8 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = t9;
        if ((int16_t)eax <= 255)
        {
            if ((uint16_t)eax == 0x80u)
            {
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) <= 0)
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)((uint16_t)(eax - 1u)));
                    eax = eax - 1u;
                }
            }
        }
        else
        {
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint16_t)(0xffu));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0xfff8u));
        }
    }
    else
    {
        eax = (t8 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = t9;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint16_t)(0x40u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(8u));
    }
    { pnx_callee_eax = eax; t11 = (YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t12 = (((uint8_t)arg1 << 8u | (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) << 8u | (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) << 8u | (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    *out_edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    t13 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11)) + 0x30u)), 0x12u, 0u, t11, 0u, 1u, t12);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = YkFurniture_CanBePut(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t16 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
    }
    else
    {
        edx = t16;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
            ebx = 0u;
            edi = (uint32_t)(uintptr_t)(self) + 0x70u;
L_101ce9ac: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, edi));
                *out_edx = edx;
                YkFurniture_TargettingColorAnm(XI_CAST(unsigned char *, ecx), 0x40u, eax, (*out_edx), (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                t17 = (*out_edx);
                edx = t17;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
                ebx = ebx + 1u;
                edi = edi + 4u;
                goto L_101ce9ac;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        }
    }
    return (eax & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) != 0u;
L_101ce9d2: ;
    return eax & 0xffffff00u;
}
