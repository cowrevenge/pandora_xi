/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7d5e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_cHRM_fixed_102c7d5e.h"
#include "png_warning_102bca0a.h"

void png_set_cHRM_fixed(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
double d1;
    double d2;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_54;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x102c7d72u: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7d72;
    case 0x102c7d7du: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7d7d;
    case 0x102c7d86u: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7d86;
    case 0x102c7d8fu: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7d8f;
    case 0x102c7d98u: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7d98;
    case 0x102c7da1u: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7da1;
    case 0x102c7dacu: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7dac;
    case 0x102c7db7u: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7db7;
    case 0x102c7dc2u: edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7dc2;
    case 0x102c7dcdu: in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7dcd;
    case 0x102c7de9u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7de9;
    case 0x102c7dfcu: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7dfc;
    case 0x102c7e0fu: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7e0f;
    case 0x102c7e22u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7e22;
    case 0x102c7e35u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7e35;
    case 0x102c7e48u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7e48;
    case 0x102c7e5bu: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7e5b;
    case 0x102c7e6eu: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7e6e;
    case 0x102c7f10u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7f10;
    case 0x102c7f12u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7f12;
    case 0x102c7f19u: edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7f19;
    case 0x102c7f1eu: eax = in_eax; edx = machine_edx; loc_54 = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7f1e;
    case 0x102c7f26u: eax = in_eax; edx = machine_edx; loc_54 = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7f26;
    case 0x102c7f28u: eax = in_eax; edx = machine_edx; loc_54 = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102c7f28;
    default: break;
    }
E_102c7d5e:
    if (arg1 != 0u)
    {
E_102c7d72:
        if (arg2 != 0u)
        {
E_102c7d7d:
            if ((int32_t)arg3 < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
E_102c7d86:
            if ((int32_t)arg4 < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
E_102c7d8f:
            if ((int32_t)arg5 < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
E_102c7d98:
            if ((int32_t)arg6 < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
E_102c7da1:
            if ((int32_t)arg7 < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
E_102c7dac:
            if ((int32_t)arg8 < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
E_102c7db7:
            if ((int32_t)arg9 < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
E_102c7dc2:
            if ((int32_t)arg10 < 0)
            {
                edx = arg10;
                goto L_102c7f19;
            }
E_102c7dcd:
            if ((xi_fsw((double)(int32_t)arg3, (XI_GLOBAL(uint32_t, 0x103433e0u)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (uint16_t)xi_fsw((double)(int32_t)arg3, (XI_GLOBAL(uint32_t, 0x103433e0u)), (*pnx_top), 1u, in_fswx);
                x0 = (XI_GLOBAL(uint32_t, 0x103433e0u));
                goto L_102c7f10;
            }
            eax = (uint16_t)xi_fsw((double)(int32_t)arg3, (XI_GLOBAL(uint32_t, 0x103433e0u)), (*pnx_top), 1u, in_fswx);
            x0 = (XI_GLOBAL(uint32_t, 0x103433e0u));
E_102c7de9:
            if ((xi_fsw((double)(int32_t)arg4, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg4, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7f10;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg4, x0, (*pnx_top), 1u, in_fswx);
E_102c7dfc:
            if ((xi_fsw((double)(int32_t)arg5, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg5, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7f10;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg5, x0, (*pnx_top), 1u, in_fswx);
E_102c7e0f:
            if ((xi_fsw((double)(int32_t)arg6, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg6, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7f10;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg6, x0, (*pnx_top), 1u, in_fswx);
E_102c7e22:
            if ((xi_fsw((double)(int32_t)arg7, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg7, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7f10;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg7, x0, (*pnx_top), 1u, in_fswx);
E_102c7e35:
            if ((xi_fsw((double)(int32_t)arg8, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg8, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7f10;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg8, x0, (*pnx_top), 1u, in_fswx);
E_102c7e48:
            if ((xi_fsw((double)(int32_t)arg9, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg9, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7f10;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg9, x0, (*pnx_top), 1u, in_fswx);
E_102c7e5b:
            if ((xi_fsw((double)(int32_t)arg10, x0, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)arg10, x0, (*pnx_top), 0u, in_fswx);
                goto L_102c7f12;
            }
E_102c7e6e:
            d1 = xi_fr(pnx_fcw, (double)(int32_t)arg3 * (XI_GLOBAL(uint32_t, 0x10340b28u)));
            d2 = (XI_GLOBAL(uint32_t, 0x10340b28u));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (128), (uint32_t)((float)d1));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (132), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)arg4 * d2)));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (136), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)arg5 * d2)));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (140), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)arg6 * d2)));
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) | 4u));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (144), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)arg7 * d2)));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (148), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)arg8 * d2)));
            xi_st32(XI_PTR(unsigned char *, arg2) + (256), (uint32_t)(arg3));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (152), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)arg9 * d2)));
            xi_st32(XI_PTR(unsigned char *, arg2) + (260), (uint32_t)(arg4));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (156), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)arg10 * d2)));
            xi_st32(XI_PTR(unsigned char *, arg2) + (264), (uint32_t)(arg5));
            xi_st32(XI_PTR(unsigned char *, arg2) + (268), (uint32_t)(arg6));
            xi_st32(XI_PTR(unsigned char *, arg2) + (272), (uint32_t)(arg7));
            xi_st32(XI_PTR(unsigned char *, arg2) + (276), (uint32_t)(arg8));
            xi_st32(XI_PTR(unsigned char *, arg2) + (280), (uint32_t)(arg9));
            xi_st32(XI_PTR(unsigned char *, arg2) + (284), (uint32_t)(arg10));
        }
    }
L_102c7f28: ;
E_102c7f28:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c7f10: ;
E_102c7f10:
L_102c7f12: ;
E_102c7f12:
    edx = arg10;
    loc_54 = 0x103c9640u;
L_102c7f1e: ;
E_102c7f1e:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-80)));
    (png_warning(0u, arg1, loc_54, eax, in_ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_102c7f26:
    goto L_102c7f28;
L_102c7f19: ;
E_102c7f19:
    eax = 0u;
    loc_54 = 0x103c960cu;
    goto L_102c7f1e;
}
