/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ed10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_float_math_routine_a_1027ed10.h"

uint32_t SqMatrixConnect_float_math_routine_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, uint32_t machine_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x1027ed1du: in_eax = machine_eax; goto E_1027ed1d;
    case 0x1027ed2du: eax = machine_eax; goto E_1027ed2d;
    case 0x1027ed3du: eax = machine_eax; goto E_1027ed3d;
    case 0x1027ed4du: eax = machine_eax; goto E_1027ed4d;
    case 0x1027ed52u: eax = machine_eax; goto E_1027ed52;
    case 0x1027ed62u: eax = machine_eax; goto E_1027ed62;
    case 0x1027ed72u: eax = machine_eax; goto E_1027ed72;
    case 0x1027ed82u: eax = machine_eax; goto E_1027ed82;
    case 0x1027ed87u: eax = machine_eax; goto E_1027ed87;
    case 0x1027ed8au: eax = machine_eax; goto E_1027ed8a;
    default: break;
    }
E_1027ed10:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0x3f800000u)
    {
        eax = in_eax;
        goto L_1027ed8a;
    }
E_1027ed1d:
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027ed8a;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1027ed2d:
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    if (d2 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1027ed3d:
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16));
    if (d3 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1027ed4d:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != 0x3f800000u) goto L_1027ed8a;
E_1027ed52:
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24));
    if (d4 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1027ed62:
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
    if (d5 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1027ed72:
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36));
    if (d6 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027ed8a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1027ed82:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) != 0x3f800000u) goto L_1027ed8a;
E_1027ed87:
    *out_edx = 0x3f800000u;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_1027ed8a: ;
E_1027ed8a:
    *out_edx = 0x3f800000u;
    return eax & 0xffffff00u;
    return eax;
}
