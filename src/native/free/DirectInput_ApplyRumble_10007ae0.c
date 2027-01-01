/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10007ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_ApplyRumble_10007ae0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "DirectInput_ApplyRumble_inner_step_10008ed0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t DirectInput_ApplyRumble(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d24;
    double d31;
    double d32;
    double d33;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    int64_t q1;
    int64_t q16;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
    case 0x10007aeau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10007aea;
    case 0x10007af4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10007af4;
    case 0x10007af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10007af9;
    case 0x10007afcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10007afc;
    case 0x10007b10u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10007b10;
    case 0x10007b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b22;
    case 0x10007b2au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b2a;
    case 0x10007b3au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b3a;
    case 0x10007b44u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b44;
    case 0x10007b49u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b49;
    case 0x10007b53u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b53;
    case 0x10007b70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b70;
    case 0x10007b95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b95;
    case 0x10007b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007b9d;
    case 0x10007ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007ba4;
    case 0x10007baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007bae;
    case 0x10007bb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007bb6;
    case 0x10007bd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10007bd5;
    case 0x10007be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007be0;
    case 0x10007c23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007c23;
    case 0x10007c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007c29;
    case 0x10007c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007c44;
    case 0x10007c4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007c4c;
    case 0x10007c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007c54;
    case 0x10007c5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10007c5c;
    case 0x10007cd0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10007cd0;
    case 0x10007ce4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007ce4;
    case 0x10007cf8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007cf8;
    case 0x10007d02u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d02;
    case 0x10007d07u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d07;
    case 0x10007d11u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d11;
    case 0x10007d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d2e;
    case 0x10007d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d53;
    case 0x10007d5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d5b;
    case 0x10007d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d62;
    case 0x10007d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d6c;
    case 0x10007d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d74;
    case 0x10007d93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10007d93;
    case 0x10007d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007d9c;
    case 0x10007de0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007de0;
    case 0x10007de5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007de5;
    case 0x10007dedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007ded;
    case 0x10007df2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007df2;
    case 0x10007e0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10007e0f;
    default: break;
    }

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc9au)) == 0u) goto L_10007afc;
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc9au));
    E_10007aea: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc99u)) == 0u) goto L_10007af9;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc99u));
    E_10007af4: ;
    E_10007cd0: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x10455c39u)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_10007e0f;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c39u));
    E_10007ce4: ;
    XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdbcu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_10007cf8: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb4u)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb4u));
    E_10007d02: ;
            XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(eax);
        }
    E_10007d07: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb0u)) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb0u));
    E_10007d11: ;
            q1 = (int64_t)cow_muls(0x66666667u, ecx);
            t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 2u);
            t3 = t2 + (t2 >> 0x1fu) + (XI_GLOBAL(uint32_t, 0x10455c2cu));
            XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(t3);
            edx = t2 + (t2 >> 0x1fu);
        }
    }
    E_10007d2e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb4u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdbcu), (uint8_t)(0u));
    t4 = (XI_GLOBAL(uint32_t, 0x10455c2cu)) * 2u;
    t5 = (XI_GLOBAL(uint32_t, 0x10455c2cu));
    XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(t4);
    if ((int32_t)(t5 * 2u) >= 10)
    {
        eax = t4;
        ecx = t5;
    E_10007d5b: ;
        if ((int32_t)eax > 256)
        {
    E_10007d62: ;
            XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(0x100u);
        }
    }
    else
    {
        eax = t4;
        ecx = t5;
    E_10007d53: ;
        XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(0u);
    }
    E_10007d6c: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u)) <= 0) goto L_10007d9c;
    E_10007d74: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u)) - (uint32_t)(int16_t)t10;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u), (uint32_t)(t11));
    if ((int32_t)(t12 - (uint32_t)(int16_t)t10) <= 0) goto L_10007d9c;
    E_10007d93: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = in_edi;
    return 1u;
L_10007af9: ;
    E_10007af9: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10007afc: ;
    E_10007afc: ;
    E_10007b10: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10455c28u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10455c28u));
        goto L_10007b2a;
    }
    E_10007b22: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10007b2a: ;
    E_10007b2a: ;
    XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(0u);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdbcu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_10007b3a: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb4u)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb4u));
    E_10007b44: ;
            XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(eax);
        }
    E_10007b49: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb0u)) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb0u));
    E_10007b53: ;
            q16 = (int64_t)cow_muls(0x66666667u, ecx);
            t17 = (uint32_t)((int32_t)cow_qhi(q16) >> 2u);
            t18 = t17 + (t17 >> 0x1fu) + (XI_GLOBAL(uint32_t, 0x10455c2cu));
            XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(t18);
            edx = t17 + (t17 >> 0x1fu);
        }
    }
    E_10007b70: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb4u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdbcu), (uint8_t)(0u));
    t19 = (XI_GLOBAL(uint32_t, 0x10455c2cu)) * 2u;
    t20 = (XI_GLOBAL(uint32_t, 0x10455c2cu));
    XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(t19);
    if ((int32_t)(t20 * 2u) >= 10)
    {
        eax = t19;
        ecx = t20;
    E_10007b9d: ;
        if ((int32_t)eax > 256)
        {
    E_10007ba4: ;
            XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(0x100u);
        }
    }
    else
    {
        eax = t19;
        ecx = t20;
    E_10007b95: ;
        XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(0u);
    }
    E_10007bae: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u)) <= 0) goto L_10007be0;
    E_10007bb6: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u)) - (uint32_t)(int16_t)t25;
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u), (uint32_t)(t26));
    if ((int32_t)(t27 - (uint32_t)(int16_t)t25) <= 0) goto L_10007be0;
    E_10007bd5: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = in_edi;
    return 1u;
L_10007be0: ;
    E_10007be0: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t28 = (uint32_t)((int32_t)((XI_GLOBAL(uint32_t, 0x10455c2cu)) * 0x2710u + (uint8_t)(uint32_t)((int32_t)((XI_GLOBAL(uint32_t, 0x10455c2cu)) * 0x2710u) >> 0x1fu)) >> 8u);
    t29 = (XI_GLOBAL(uint32_t, 0x10455c24u));
    t30 = (XI_GLOBAL(uint32_t, 0x10455c2cu));
    XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(t28);
    XI_GLOBAL(uint32_t, 0x10455c30u) = (uint32_t)(t28);
    if (t29 != 1u)
    {
        eax = t28;
        ecx = t29;
        edx = (uint8_t)(uint32_t)((int32_t)(t30 * 0x2710u) >> 0x1fu);
    E_10007c29: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        d31 = (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10455c2cu));
        d32 = xi_fr(pnx_fcw, d31 * d31);
        d33 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d32 + d32)));
        xi_fpush(pnx_st, pnx_top, d33);
        t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t34;
    }
    else
    {
        eax = t28;
    E_10007c23: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    }
    E_10007c44: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    if (eax != 0u) goto L_10007c5c;
    E_10007c4c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdc0u)) != 0u) goto L_10007c5c;
    E_10007c54: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10007c5c: ;
    E_10007c5c: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdc0u), (uint32_t)(eax));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-56));
    eax = 0u;
    ecx = 0xeu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x10455c24u))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x38u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x20000140u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10455c28u));
    t35 = (XI_GLOBAL(uint32_t, 0x10455c28u));
    t36 = pnx_gcall_at((pnx_sp0_src - 0x50u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t35)) + 0x18u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t35)), 0u, 3u, t35, (uint32_t)(pnx_sp0_src + (uint32_t)(-56)), 0x20000140u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t36;
L_10007d9c: ;
    E_10007d9c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u), (uint32_t)(5u));
    t13 = (uint32_t)((int32_t)((XI_GLOBAL(uint32_t, 0x10455c2cu)) * 0x2710u + (uint8_t)(uint32_t)((int32_t)((XI_GLOBAL(uint32_t, 0x10455c2cu)) * 0x2710u) >> 0x1fu)) >> 8u);
    t14 = (XI_GLOBAL(uint32_t, 0x10455c2cu));
    XI_GLOBAL(uint32_t, 0x10455c2cu) = (uint32_t)(t13);
    XI_GLOBAL(uint32_t, 0x10455c30u) = (uint32_t)(t13);
    if ((int32_t)(t13 * 4u) <= 65535)
    {
        eax = t13 * 4u;
        ecx = t13 * 4u;
        edx = (uint8_t)(uint32_t)((int32_t)(t14 * 0x2710u) >> 0x1fu);
    }
    else
    {
        ecx = t13 * 4u;
        edx = (uint8_t)(uint32_t)((int32_t)(t14 * 0x2710u) >> 0x1fu);
    E_10007de0: ;
        eax = 0xffffu;
    }
    E_10007de5: ;
    if ((int32_t)ecx > 65535)
    {
    E_10007ded: ;
        ecx = 0xffffu;
    }
    E_10007df2: ;
    xi_st16(pnx_sp0 + (-4), (uint16_t)((uint16_t)eax));
    xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)ecx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc9cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    { pnx_callee_eax = (*out_eax); DirectInput_ApplyRumble_inner_step(0u, t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_sp0_src - 0x18u), &pnx_callee_eax); }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_10007e0f: ;
    E_10007e0f: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}
