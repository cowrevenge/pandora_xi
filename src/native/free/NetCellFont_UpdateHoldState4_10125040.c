/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10125040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_UpdateHoldState4_10125040.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uint32_t NetCellFont_UpdateHoldState4(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if (xi_ld8(self + (77)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (77));
        goto L_10125063;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (77));
    if ((uint8_t)eax <= 2u) goto L_10125071;
    if ((uint8_t)eax == 4u)
    {
        if (xi_ld8(self + (136)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (136));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (136));
            xi_st8(self + (77), (uint8_t)(1u));
        }
    }
L_10125063: ;
    xi_st32(self + (116), (uint32_t)(0x41c80000u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1012506a: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
L_10125071: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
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
    d4 = (double)xi_ldf32(self + (116));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101250cd;
    }
    eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t5 = CTkInputCtrl_fn_10123a70(0x3eu, edi, 4u, ecx, machine_edx, machine_edx, edi, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t9;
    *out_edx = t10;
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t13 = in_ecx;
    t14 = machine_edx;
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) - (double)(int32_t)(uint32_t)(int16_t)t12);
    xi_stf32(self + (116), (float)((float)d15));
    eax = (uint32_t)(int16_t)t12;
    ecx = t13;
    edx = t14;
    loc_4 = (uint32_t)(int16_t)t12;
L_101250d4: ;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t16 = CTkInputCtrl_fn_10123a70(0x3eu, edi, 4u, ecx, machine_edx, machine_edx, edi, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if ((uint8_t)t16 != 1u)
    {
        eax = t16;
        goto L_1012506a;
    }
    eax = t16;
    if (xi_ld8(XI_PTRP(unsigned char *, ebx + (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ebx + (uint32_t)(uintptr_t)(self) + 0x34u));
        goto L_1012506a;
    }
    t17 = xi_ld32(self + (8)) - xi_ld32(XI_PTRP(unsigned char *, ebx * 8u + (uint32_t)(uintptr_t)(self) + 0x20u));
    t18 = xi_ld32(self + (4)) - xi_ld32(XI_PTRP(unsigned char *, ebx * 8u + (uint32_t)(uintptr_t)(self) + 0x1cu));
    if ((int32_t)(t17 * t17 + t18 * t18) > 64)
    {
        eax = t18;
        goto L_1012512a;
    }
    eax = t18;
    d19 = (double)xi_ldf32(self + (116));
    if (!(d19 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1012506a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_1012512a: ;
    if (xi_ld8(self + (84)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (84));
        goto L_1012506a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (84));
    if (xi_ld8(self + (85)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (85));
        goto L_1012506a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (85));
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u) goto L_1012506a;
    if (xi_ld8(self + (136)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (136));
        goto L_1012506a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (136));
    xi_st8(self + (77), (uint8_t)(4u));
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
L_101250cd: ;
    xi_st32(self + (116), (uint32_t)(0x41c80000u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    goto L_101250d4;
    return eax;
}
