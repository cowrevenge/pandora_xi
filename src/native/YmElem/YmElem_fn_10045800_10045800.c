/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10045800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_fn_10045800_10045800.h"

void YmElem_fn_10045800(uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    double x0;
    double x1;
    double x2;

    eax = in_eax;
    ecx = 0u;
    ebp = arg1;
    esi = arg1;
    loc_10 = 0u;
    loc_8 = arg1;
    loc_c = arg1;
L_10045827: ;
    if ((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0);
    if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        x0 = d1;
    }
    else
    {
        x0 = d1;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
    eax = 4u;
    edx = ebp;
L_10045862: ;
    d2 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d2));
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = edx + 4u;
        goto L_10045862;
    }
    eax = eax - 1u;
    edx = edx + 4u;
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)x0));
    ebx = 0u;
    esi = loc_8;
    edi = arg1;
    loc_4 = edx;
L_1004587b: ;
    if (ebx != ecx)
    {
        eax = 0u;
        ecx = edi;
        edx = ebp;
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
L_10045887: ;
        if (eax == loc_10)
        {
            x2 = x1;
            x2 = -xi_fr(pnx_fcw, x2 * x0);
        }
        else
        {
            x2 = x1;
            x2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))));
        }
        xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)x2));
        if ((int32_t)(eax + 1u) < 4)
        {
            eax = eax + 1u;
            ecx = ecx + 4u;
            edx = edx + 4u;
            goto L_10045887;
        }
        eax = eax + 1u;
        ecx = loc_10;
        edx = loc_4;
    }
    if ((int32_t)(ebx + 1u) < 4)
    {
        ebx = ebx + 1u;
        esi = esi + 0x10u;
        edi = edi + 0x10u;
        goto L_1004587b;
    }
    if ((int32_t)(ecx + 1u) < 4)
    {
        ebp = edx;
        loc_10 = ecx + 1u;
        ecx = ecx + 1u;
        loc_8 = loc_8 + 4u;
        loc_c = loc_c + 0x14u;
        goto L_1004581f;
    }
    return;
L_1004581f: ;
    esi = loc_c;
    goto L_10045827;
}
