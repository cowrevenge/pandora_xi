/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10125040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_UpdateHoldState4_10125040.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uint32_t NetCellFont_UpdateHoldState4(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    double d11;
    double d15;
    double d19;
    double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4du)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4du));
        goto L_10125063;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4du));
    if ((uint8_t)eax <= 2u) goto L_10125071;
    if ((uint8_t)eax == 4u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4du), (uint8_t)(1u));
        }
    }
L_10125063: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(0x41c80000u));
    loc_4 = (uint32_t)(uintptr_t)(self);
L_1012506a: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
L_10125071: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = 0u;
        edi = 0x8bu;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = 2u;
        edi = 0x96u;
    }
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101250cd;
    }
    eax = xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    *out_ebx = ebx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx)); t5 = CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x24u), edi, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101250cd;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t9;
    *out_edx = t10;
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) - (double)(int32_t)(uint32_t)(int16_t)t12);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (float)((float)d15));
    eax = (uint32_t)(int16_t)t12;
    ecx = t13;
    edx = t14;
    loc_4 = (uint32_t)(int16_t)t12;
L_101250d4: ;
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx)); t16 = CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x24u), edi, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    if ((uint8_t)t16 != 1u)
    {
        eax = t16;
        goto L_1012506a;
    }
    eax = t16;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)(self) + 0x34u));
        goto L_1012506a;
    }
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) - xi_ld32(XI_PTR(unsigned char *, ebx * 8u + (uint32_t)(uintptr_t)(self) + 0x20u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - xi_ld32(XI_PTR(unsigned char *, ebx * 8u + (uint32_t)(uintptr_t)(self) + 0x1cu));
    if ((int32_t)(t17 * t17 + t18 * t18) > 64)
    {
        eax = t18;
        goto L_1012512a;
    }
    eax = t18;
    d19 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    if (!(d19 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1012506a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_1012512a: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        goto L_1012506a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x55u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x55u));
        goto L_1012506a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x55u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)))) != 0x60u) goto L_1012506a;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
        goto L_1012506a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4du), (uint8_t)(4u));
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
L_101250cd: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(0x41c80000u));
    loc_4 = (uint32_t)(uintptr_t)(self);
    goto L_101250d4;
    return 0u;
}
