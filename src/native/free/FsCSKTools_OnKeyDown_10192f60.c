/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKTools_OnKeyDown_10192f60.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsCSKLogic_onInternalCommand_10190c70.h"

uint32_t FsCSKTools_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10192f72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192f72;
    case 0x10192f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192f81;
    case 0x10192f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192f8a;
    case 0x10192f9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192f9b;
    case 0x10192faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192faa;
    case 0x10192fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192fba;
    case 0x10192fcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192fca;
    case 0x10192fd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192fd3;
    case 0x10192fddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192fdd;
    case 0x10192fe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192fe8;
    case 0x10192ff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192ff3;
    case 0x10192ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192ffa;
    case 0x1019300cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019300c;
    case 0x1019301cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019301c;
    case 0x10193034u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193034;
    case 0x10193046u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193046;
    case 0x10193059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193059;
    case 0x10193069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193069;
    case 0x10193079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193079;
    case 0x10193082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193082;
    case 0x1019309du: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019309d;
    case 0x101930acu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101930ac;
    case 0x101930bfu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101930bf;
    case 0x101930cbu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101930cb;
    case 0x101930ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101930ce;
    case 0x101930d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101930d2;
    case 0x101930d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101930d9;
    case 0x101930deu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101930de;
    case 0x101930f1u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101930f1;
    case 0x1019310bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019310b;
    case 0x10193117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193117;
    case 0x10193123u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193123;
    case 0x10193136u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193136;
    case 0x10193149u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193149;
    case 0x1019315cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019315c;
    case 0x10193165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193165;
    case 0x10193174u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193174;
    case 0x10193183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193183;
    case 0x10193197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193197;
    case 0x101931a3u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101931a3;
    case 0x101931b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101931b3;
    default: break;
    }

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x56u)) > 0)
    {
        eax = in_eax;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_101930d9;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10192f72: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 8u)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 8u));
        goto L_10193082;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 8u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    E_10192f81: ;
    if (eax == 3u) goto L_10193079;
    E_10192f8a: ;
    if ((uint32_t)(int16_t)arg1 - 1u > 0x14u)
    {
        eax = (uint32_t)(int16_t)arg1;
        goto L_101930d9;
    }
    E_10192f9b: ;
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: case 1: case 2: case 3: eax = 0u; goto L_10192fca;
    case 4: eax = 1u; goto L_10192fe8;
    case 5: eax = 2u; goto L_1019300c;
    case 9: eax = 3u; goto L_10193059;
    case 10: eax = 4u; goto L_10193069;
    case 11: goto L_1019301c;
    case 16: eax = 6u; goto L_10192faa;
    case 17: eax = 7u; goto L_101930ce;
    case 18: eax = 8u; goto L_101931b3;
    case 20: eax = 9u; goto L_10192fba;
    case 6: case 7: case 8: case 12: case 13: case 14: case 15: case 19: eax = 10u; goto L_101930d9;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10192faa: ;
    E_10192faa: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t27 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 8u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t28;
    return t27;
L_10192fba: ;
    E_10192fba: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t18 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
L_10192fca: ;
    E_10192fca: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 0x4cu)) != 0xdu)
    {
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 0x4cu));
    }
    else
    {
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 0x4cu));
    E_10192fd3: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t16 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xfu, edi, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    E_10192fdd: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x24u), (uint32_t)(edi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10192fe8: ;
    E_10192fe8: ;
    if ((uint16_t)arg2 != 3u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg2;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg2;
    E_10192ff3: ;
        t13 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 0x4cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t13));
        edx = t13;
    }
    E_10192ffa: ;
    *out_eax = (uint32_t)(int16_t)eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t14 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xfu, (uint32_t)(int16_t)eax, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t15 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return t14;
L_1019300c: ;
    E_1019300c: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t11 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xeu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t12 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return t11;
L_1019301c: ;
    E_1019301c: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x18u)) + 0xf0f8u)) != 1u) goto L_10193046;
    E_10193034: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x1cu), (uint8_t)(1u));
    *out_eax = 1u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t6 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 5u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_10193046: ;
    E_10193046: ;
    t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t8));
    *out_eax = 1u;
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); t9 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_10193059: ;
    E_10193059: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0x11u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_10193069: ;
    E_10193069: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t2 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0x12u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_10193079: ;
    E_10193079: ;
    if (eax != 2u) goto L_1019315c;
L_10193082: ;
    E_10193082: ;
    t29 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    *out_edx = edx;
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edx), 0u, 0u, in_df, t29, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), t29, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t30 = (*out_edx);
    if ((uint32_t)(int16_t)arg1 - 1u > 0x12u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = t30;
        goto L_101930d9;
    }
    edx = t30;
    E_1019309d: ;
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: case 1: goto L_101930de;
    case 2: case 3: ecx = 1u; goto L_101930f1;
    case 4: case 16: goto L_10193123;
    case 5: goto L_10193136;
    case 11: goto L_101930ac;
    case 17: goto L_101930cb;
    case 18: goto L_10193149;
    case 6: case 7: case 8: case 9: case 10: case 12: case 13: case 14: case 15: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_101930d9;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101930ac: ;
    E_101930ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x18u)) + 0xf0f8u)) == 1u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x18u));
        goto L_101930d2;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x18u));
    E_101930bf: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t46 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t47 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t47;
    return t46;
L_101930cb: ;
    E_101930cb: ;
    eax = (uint32_t)(int16_t)arg1 - 1u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
L_101930ce: ;
    E_101930ce: ;
L_101930d2: ;
    E_101930d2: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t48 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 5u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
L_101930d9: ;
    E_101930d9: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101930de: ;
    E_101930de: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t44 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t45 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t45;
    return t44;
L_101930f1: ;
    E_101930f1: ;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3eu)); t38 = CTkInputCtrl_fn_10123a70(4u, (uint32_t)(int16_t)arg1 - 1u, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x1cu), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t39 = (*out_edx);
    if ((uint8_t)t38 == 0u)
    {
        eax = t38;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = t39;
        goto L_10193117;
    }
    eax = t38;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    edx = t39;
    E_1019310b: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t40 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xau, (uint32_t)(int16_t)arg1, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t41 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t41;
    return t40;
L_10193117: ;
    E_10193117: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t42 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 9u, (uint32_t)(int16_t)arg1, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t43 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t43;
    return t42;
L_10193123: ;
    E_10193123: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t36 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 8u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_10193136: ;
    E_10193136: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t34 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xbu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t35 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_10193149: ;
    E_10193149: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t32 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xdu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_1019315c: ;
    E_1019315c: ;
    if (eax != 3u) goto L_101930d9;
    E_10193165: ;
    if ((uint32_t)(int16_t)arg1 - 1u > 0x12u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_101930d9;
    }
    E_10193174: ;
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: case 1: case 17: eax = (uint32_t)(int16_t)arg1 - 1u; edx = 0u; goto L_101930ce;
    case 4: case 16: eax = (uint32_t)(int16_t)arg1 - 1u; edx = 1u; goto L_10192faa;
    case 5: edx = 2u; goto L_101931a3;
    case 11: edx = 3u; goto L_10193183;
    case 18: eax = (uint32_t)(int16_t)arg1 - 1u; edx = 4u; goto L_101931b3;
    case 2: case 3: case 6: case 7: case 8: case 9: case 10: case 12: case 13: case 14: case 15: eax = (uint32_t)(int16_t)arg1 - 1u; edx = 5u; goto L_101930d9;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10193183: ;
    E_10193183: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x18u)) + 0xf0f8u)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0x18u));
        goto L_101930d2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0x18u));
    E_10193197: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t25 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t26;
    return t25;
L_101931a3: ;
    E_101931a3: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t23 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xbu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
L_101931b3: ;
    E_101931b3: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t21 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0xdu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return t21;
}
