/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_BlurFrame_P6CShapessss_1011a150.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuCtrlData_BlurFrame_P6CShapessss(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d10;
    double d11;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1011a187u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a187;
    case 0x1011a18fu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a18f;
    case 0x1011a1cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a1cb;
    case 0x1011a1ffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a1ff;
    case 0x1011a204u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a204;
    case 0x1011a21fu: eax = in_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a21f;
    case 0x1011a223u: eax = in_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a223;
    case 0x1011a225u: eax = in_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a225;
    case 0x1011a23fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011a23f;
    default: break;
    }
E_1011a150:
    t1 = (uint32_t)(int16_t)arg_0x10;
    t2 = t1 - (uint32_t)(int16_t)arg_0x14;
    arg_0x10 = (uint32_t)(t2);
    d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x10 / (double)(int32_t)t1);
    arg_0x10 = xi_as_u32((float)((float)d3));
    if (!(d3 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        loc_4 = t1;
    }
    else
    {
        loc_4 = t1;
E_1011a187:
        arg_0x10 = (uint32_t)(0u);
    }
E_1011a18f:
    d4 = (double)arg_0x10;
    t5 = arg_0xc;
    arg_0x14 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d4 * d4)));
    t6 = arg_0x14;
    *out_eax = t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t7 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(int16_t)arg2, (uint32_t)(int16_t)t5, t6, t6, 0x80808080u, 1u, 0u, 0u, in_ebp, in_ebx, arg1, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, edx, esi, t6, t6, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    arg_0x14 = (uint32_t)(1u);
    eax = t7;
    ecx = t8;
    edx = t9;
    esi = 0x80808080u;
    edi = (uint32_t)(int16_t)t5;
L_1011a1cb: ;
E_1011a1cb:
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x14 * (double)arg_0x10) * (double)(XI_GLOBAL(uint32_t, 0x10329a30u))) + (double)arg_0x10);
    arg_0xc = xi_as_u32((float)((float)d10));
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * (double)(XI_GLOBAL(uint32_t, 0x1032d444u))) * (double)(XI_GLOBAL(uint32_t, 0x1032ae60u))));
    xi_fpush(pnx_st, pnx_top, d11);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t13 = machine_edx;
    if (t12 <= 0x80u)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        edx = t13;
E_1011a1ff:
        eax = 0x80u;
    }
E_1011a204:
    if (arg_0x14 == 0u)
    {
        esi = (esi & 0xffffffu) | eax << 0x18u;
        eax = arg_0xc;
E_1011a223:
        loc_1c = 0u;
    }
    else
    {
        esi = (esi & 0xffffffu) | eax << 0x18u;
        eax = arg_0xc;
E_1011a21f:
        loc_1c = 0x44u;
    }
E_1011a225:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(int16_t)arg2, edi, eax, eax, esi, 1u, loc_1c, 0u, in_ebp, in_ebx, arg1, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, edx, esi, eax, eax, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    t16 = arg_0x14 + 1u;
    t17 = arg_0x14;
    arg_0x14 = (uint32_t)(t16);
    if ((int32_t)(t17 + 1u) < 2)
    {
        eax = t16;
        ecx = t14;
        edx = t15;
        goto L_1011a1cb;
    }
    eax = t16;
E_1011a23f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
