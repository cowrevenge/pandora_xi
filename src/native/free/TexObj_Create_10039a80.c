/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039a80 */
#define XI_TYPED
#include "TexObj_Create_10039a80.h"
#include "D3DXCheckTextureRequirements_102d2f60.h"
#include "D3DXCreateCubeTexture_102d303f.h"
#include "D3DXCreateTexture_102d2fd9.h"

/* not converted yet: TexObj_Upload */
#ifdef XI_JUDGE32
#include "TexObj_Upload_10039e50.h"
#ifdef XI_STACK
#define TexObj_Upload(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(TexObj_Upload)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define TexObj_Upload(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(TexObj_Upload)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t TexObj_Upload(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TexObj_Upload(sp, ...) (TexObj_Upload)(__VA_ARGS__)
#endif
uint32_t TexObj_Create(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_33 (*(uint8_t *)(uintptr_t)(xi_my + (-51)))
#define l_32 (*(uint8_t *)(uintptr_t)(xi_my + (-50)))
#define l_31 (*(uint8_t *)(uintptr_t)(xi_my + (-49)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100be760_v2696 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    uint8_t l_33;
    uint8_t l_32;
    uint8_t l_31;
    uintptr_t l_30;
    uintptr_t l_2c;
    struct o_100be760_v2696 l_28;
    uintptr_t l_24;
    struct o_10023290_v4 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_50;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039abc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039ac2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039aca;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039ad0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039ad8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039adc;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039ae4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039ae8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039af0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039afd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b05;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b0d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b15;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b17;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b1c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b22;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b28;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b2b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b32;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b39;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b43;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b57;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b67;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b6f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b78;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b82;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b8d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b95;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039b9d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039ba7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039bc7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039bcc;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039bd0;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039bdd;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039be7;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039bf0;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039bf9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039bfe;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039c03;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039c0a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039c0c;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039c17;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039c20;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039c26;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039c45;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039c4a;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039c95;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039c9d;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039cc7;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039ccd;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039cdb;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039d26;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039d2e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039d55;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039d5f;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039d73;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039d85;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039d87;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039d91;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039d97;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039d9f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039db6;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039db8;
        case 64:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039dc0;
        case 65:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10039dcd;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            goto E_10039dd2;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10039dd8;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0_4;
            goto E_10039ddc;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10039de3;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_50 = l_50.f_0;
            loc_28 = l_28.f_0_4;
            goto E_10039de7;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10039df1;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10039df9;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10039e08;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10039e15;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10039e1d;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10039e28;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10039e32;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c;
            goto E_10039e44;
        default:
            break;
    }
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    t1 = ((struct o_10039a80_1 *)self)->f_26;
    l_33 = (uint8_t)0u;
    l_30 = 0u;
    l_2c = 0u;
    t2 = ((uint32_t)self & 0xffff0000u) | t1;
    t3 = ((struct o_10039a80_1 *)self)->f_24;
    l_28.f_0_4 = 0xcu;
    eax = t3;
    ecx = t2;
    edx = 2u;
    ebp = (uint16_t)t2;
    edi = (uint16_t)t3;
    loc_30 = 0u;
    loc_2c = 0u;
    loc_28 = 0xcu;
L_10039abc:;
E_10039abc:;
    if (((uint16_t)eax) == 1u)
    {
    E_10039ac2:;
        l_30 = 1u;
        loc_30 = 1u;
    }
E_10039aca:;
    if (((uint16_t)ecx) == 1u)
    {
    E_10039ad0:;
        l_2c = 1u;
        loc_2c = 1u;
    }
E_10039ad8:;
    if (edi == edx)
    {
    E_10039adc:;
        l_30 = 1u;
        loc_30 = 1u;
    }
E_10039ae4:;
    if (ebp == edx)
    {
    E_10039ae8:;
        l_2c = 1u;
        loc_2c = 1u;
    }
E_10039af0:;
    l_28.f_0_4 = (uint32_t)((uint32_t)loc_28 - 1u);
    if (loc_28 != 1u)
    {
        edx = (uint32_t)edx * 2u;
        loc_28 = (uint32_t)loc_28 - 1u;
        goto L_10039abc;
    }
    loc_28 = (uint32_t)loc_28 - 1u;
E_10039afd:;
    if (loc_30 == 0)
    {
        edx = loc_30;
        goto L_10039b0d;
    }
E_10039b05:;
    if (loc_2c != 0)
    {
        edx = loc_2c;
        goto L_10039b15;
    }
    edx = loc_2c;
L_10039b0d:;
E_10039b0d:;
    l_33 = (uint8_t)1u;
    edx = ((uint32_t)edx & 0xffffff00u) | 1u;
L_10039b17:;
E_10039b17:;
    if (((struct o_10039a80_1 *)self)->f_2a > ((uint8_t)edx))
    {
    E_10039b1c:;
        if (((uint16_t)eax) < 0x20u)
        {
            goto L_10039b28;
        }
    E_10039b22:;
        if (((uint16_t)ecx) >= 0x20u)
        {
            goto L_10039b2b;
        }
    L_10039b28:;
    E_10039b28:;
        ((struct o_10039a80_1 *)self)->f_2a = (uint8_t)((uint8_t)edx);
    }
L_10039b2b:;
E_10039b2b:;
    if (((struct o_10039a80_1 *)self)->f_20 != 0)
    {
        ebx = ((struct o_10039a80_1 *)self)->f_20;
        goto L_10039b43;
    }
E_10039b32:;
    if (((struct o_10039a80_1 *)self)->f_1c != 0)
    {
        ebx = ((struct o_10039a80_1 *)self)->f_1c;
        goto L_10039b43;
    }
E_10039b39:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)edx);
L_10039b15:;
E_10039b15:;
    edx = ((uint32_t)edx & 0xffffff00u) | 1u;
    goto L_10039b17;
L_10039b43:;
E_10039b43:;
    t4 = ((struct o_10039a80_1 *)self)->f_2c_4;
    l_32 = (uint8_t)((t4 >> 4u) & 0xfu);
    if (((t4 >> 4u) & 0xfu) == 9u)
    {
        edx = t4 >> 4u;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((t4 >> 4u) & 0xfu);
        goto L_10039b82;
    }
    edx = t4 >> 4u;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((t4 >> 4u) & 0xfu);
E_10039b57:;
    t5 = ((struct o_10039a80_1 *)self)->f_29;
    l_28.f_0_1 = (uint8_t)((uint8_t)t5);
    l_31 = (uint8_t)(t5 & 0x80u);
    if ((t5 & 0x80u) == 0u)
    {
        ebx = (((uint32_t)ebx | t5) & 0xffffff00u) | (t5 & 0x80u);
        goto L_10039b6f;
    }
E_10039b67:;
    if (((struct o_1006bba0_0 *)((struct o_10039a80_1 *)self)->f_20)->f_0 != 0u)
    {
        ebx = ((struct o_10039a80_1 *)self)->f_20;
        goto L_10039bdd;
    }
    ebx = ((struct o_10039a80_1 *)self)->f_20;
L_10039b6f:;
E_10039b6f:;
    if (l_32 != 0xau)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | l_32;
        goto L_10039bcc;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | l_32;
E_10039b78:;
    if (g_10456ab0 == 0)
    {
        edx = g_10456ab0;
        goto L_10039bdd;
    }
    edx = g_10456ab0;
L_10039b82:;
E_10039b82:;
    if (((struct o_10039a80_1 *)self)->f_29 == 0x10u)
    {
        goto L_10039d91;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10039a80_1 *)self)->f_29;
E_10039b8d:;
    if (((uint8_t)eax) == 0x18u)
    {
        goto L_10039d5f;
    }
E_10039b95:;
    if (((uint8_t)eax) != 0x20u)
    {
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_10039ddc;
    }
E_10039b9d:;
    if ((((struct o_10039a80_1 *)self)->f_2c_1 & 7u) == 0u)
    {
        goto L_10039d55;
    }
E_10039ba7:;
    l_48.f_0 = self + 0x44u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x15u;
    l_54.f_0 = 0u;
    t24 = ((struct o_10039a80_1 *)self)->f_2a;
    l_58.f_0 = t24;
    l_5c.f_0 = edi;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t25;
    *out_eax = t25;
    *out_edx = t24;
    t26 = (XI_AT(-100) D3DXCreateCubeTexture((void *)(*out_ecx), 0u, 0x15u, 1u, (uint32_t)(self + 0x44u), (struct o_10003890_t3 *)t25, edi, t24, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10039bc7:;
L_10039dd8:;
E_10039dd8:;
    if (((int32_t)eax) < 0)
    {
        goto L_10039de7;
    }
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
L_10039ddc:;
E_10039ddc:;
    *out_ebx = ebx;
    t35 = TexObj_Upload(-72, 0x0u, self, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_10039de3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10039df1;
    }
L_10039de7:;
E_10039de7:;
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10039bcc:;
E_10039bcc:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_10039bdd;
    }
E_10039bd0:;
    if (((int32_t)((uint32_t)edx & 0xfu)) <= ((int32_t)g_10456ad0))
    {
        edx = (uint32_t)edx & 0xfu;
        ebx = g_10456ad0;
        goto L_10039b82;
    }
    edx = (uint32_t)edx & 0xfu;
    ebx = g_10456ad0;
L_10039bdd:;
E_10039bdd:;
    if (l_31 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | l_31;
    E_10039bf0:;
        if (l_28.f_0_1 == 0x10u)
        {
        E_10039c0a:;
            ebp = 0u;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | l_28.f_0_1;
        E_10039bf9:;
            if (((uint8_t)edx) == 0x18u)
            {
                goto L_10039c03;
            }
        E_10039bfe:;
            if (((uint8_t)edx) != 0x20u)
            {
                ebp = 0u;
                goto L_10039c0c;
            }
        L_10039c03:;
        E_10039c03:;
            ebp = 2u;
        }
    }
    else
    {
    E_10039be7:;
        ebp = (uint32_t)l_28.f_0_4 & 0x7fu;
    }
L_10039c0c:;
E_10039c0c:;
    if (ebp == 0)
    {
        goto L_10039cc7;
    }
    edx = ebp;
E_10039c17:;
    if (edx != 2u)
    {
        edx = (uint32_t)edx - 2u;
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_10039ddc;
    }
E_10039c20:;
    if ((((struct o_10039a80_1 *)self)->f_2c_1 & 7u) == 0u)
    {
        goto L_10039c4a;
    }
E_10039c26:;
    l_48.f_0 = self + 0x44u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x15u;
    l_54.f_0 = 0u;
    t6 = ((struct o_10039a80_1 *)self)->f_2a;
    l_58.f_0 = t6;
    l_5c.f_0 = edi;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t7;
    *out_eax = t7;
    *out_edx = t6;
    t8 = (XI_AT(-100) D3DXCreateCubeTexture((void *)(*out_ecx), 0u, 0x15u, 1u, (uint32_t)(self + 0x44u), (struct o_10003890_t3 *)t7, edi, t6, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10039c45:;
    goto L_10039dd8;
L_10039c4a:;
E_10039c4a:;
    l_24 = (uint32_t)((uint16_t)eax);
    l_30 = (uint32_t)((uint16_t)ecx);
    l_28.f_0_4 = 0x33545844u;
    t10 = ((struct o_10039a80_1 *)self)->f_2a;
    l_2c = t10;
    l_48.f_0 = 1u;
    l_4c.f_0 = (uintptr_t)(&l_28);
    l_50.f_0 = 0u;
    l_54.f_0 = (uintptr_t)(&l_2c);
    l_58.f_0 = (uintptr_t)(&l_30);
    l_5c.f_0 = (uintptr_t)(&l_24);
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t11;
    *out_eax = t11;
    *out_edx = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-100) D3DXCheckTextureRequirements(t11, (struct o_10002760_0 *)(&l_24), (struct o_10002760_0 *)(&l_30), (struct o_10002760_0 *)(&l_2c), 0u, (struct o_10002760_0 *)(&l_28), 1u, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10039c95:;
    if (((int32_t)eax) < 0)
    {
        goto L_10039de7;
    }
E_10039c9d:;
    l_48.f_0 = self + 0x40u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x33545844u;
    l_54.f_0 = 0u;
    t14 = l_2c;
    l_58.f_0 = t14;
    t15 = l_30;
    l_5c.f_0 = t15;
    t16 = l_24;
    l_60.f_0 = t16;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = t16;
    edx = t15;
    loc_50 = 0x33545844u;
    loc_58 = t14;
    loc_5c = t15;
    loc_60 = t16;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
L_10039dd2:;
E_10039dd2:;
    l_64.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t33 = (XI_AT(-104) D3DXCreateTexture(((void *)(*out_ecx)), loc_58, 0u, loc_50, 1u, self + 0x40u, (struct o_10003890_t3 *)eax, loc_60, loc_5c, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    goto L_10039dd8;
L_10039cc7:;
E_10039cc7:;
    if ((((struct o_10039a80_1 *)self)->f_2c_1 & 7u) == 0u)
    {
        goto L_10039cdb;
    }
E_10039ccd:;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
L_10039d9f:;
E_10039d9f:;
    l_48.f_0 = self + 0x44u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x19u;
    l_54.f_0 = 0u;
    t30 = ((struct o_10039a80_1 *)self)->f_2a;
    l_58.f_0 = t30;
    l_5c.f_0 = edi;
    l_60.f_0 = eax;
    *out_eax = eax;
    *out_edx = t30;
    t31 = (XI_AT(-100) D3DXCreateCubeTexture((void *)(*out_ecx), 0u, 0x19u, 1u, (uint32_t)(self + 0x44u), (struct o_10003890_t3 *)eax, edi, t30, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_10039db6:;
    goto L_10039dd8;
L_10039cdb:;
E_10039cdb:;
    l_30 = (uint32_t)((uint16_t)eax);
    l_2c = (uint32_t)((uint16_t)ecx);
    l_24 = 0x31545844u;
    t17 = ((struct o_10039a80_1 *)self)->f_2a;
    l_28.f_0_4 = t17;
    l_48.f_0 = 1u;
    l_4c.f_0 = (uintptr_t)(&l_24);
    l_50.f_0 = 0u;
    l_54.f_0 = (uintptr_t)(&l_28);
    l_58.f_0 = (uintptr_t)(&l_2c);
    l_5c.f_0 = (uintptr_t)(&l_30);
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t18;
    *out_eax = t18;
    *out_edx = (uintptr_t)(&l_2c);
    {
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-100) D3DXCheckTextureRequirements(t18, (struct o_10002760_0 *)(&l_30), (struct o_10002760_0 *)(&l_2c), (struct o_10002760_0 *)(&l_28), 0u, (struct o_10002760_0 *)(&l_24), 1u, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10039d26:;
    if (((int32_t)eax) < 0)
    {
        goto L_10039de7;
    }
E_10039d2e:;
    l_48.f_0 = self + 0x40u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x31545844u;
    l_54.f_0 = 0u;
    t21 = l_28.f_0_4;
    l_58.f_0 = t21;
    t22 = l_2c;
    l_5c.f_0 = t22;
    t23 = l_30;
    l_60.f_0 = t23;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = t23;
    edx = t22;
    loc_50 = 0x31545844u;
    loc_58 = t21;
    loc_5c = t22;
    loc_60 = t23;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    goto L_10039dd2;
L_10039d55:;
E_10039d55:;
    l_48.f_0 = self + 0x40u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x15u;
    loc_50 = 0x15u;
L_10039dc0:;
E_10039dc0:;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = ((struct o_10039a80_1 *)self)->f_2a;
L_10039dcd:;
E_10039dcd:;
    l_54.f_0 = 0u;
    l_58.f_0 = edx;
    l_5c.f_0 = ebp;
    l_60.f_0 = edi;
    ecx = self + 0x40u;
    loc_58 = edx;
    loc_5c = ebp;
    loc_60 = edi;
    loc_38 = in_ebx;
    loc_3c = in_ebp;
    loc_40 = in_esi;
    loc_44 = in_edi;
    goto L_10039dd2;
L_10039d5f:;
E_10039d5f:;
    if ((((struct o_10039a80_1 *)self)->f_2c_1 & 7u) == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        edx = ((struct o_10039a80_1 *)self)->f_2a;
        goto L_10039d87;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = ((struct o_10039a80_1 *)self)->f_2a;
E_10039d73:;
    l_48.f_0 = self + 0x44u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x15u;
    l_54.f_0 = 0u;
    l_58.f_0 = edx;
    l_5c.f_0 = edi;
    l_60.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t28 = (XI_AT(-100) D3DXCreateCubeTexture((void *)(*out_ecx), 0u, 0x15u, 1u, (uint32_t)(self + 0x44u), (struct o_10003890_t3 *)eax, edi, edx, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_10039d85:;
    goto L_10039dd8;
L_10039d87:;
E_10039d87:;
    l_48.f_0 = self + 0x40u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x15u;
    loc_50 = 0x15u;
    goto L_10039dcd;
L_10039d91:;
E_10039d91:;
    if ((((struct o_10039a80_1 *)self)->f_2c_1 & 7u) == 0u)
    {
        goto L_10039db8;
    }
E_10039d97:;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    goto L_10039d9f;
L_10039db8:;
E_10039db8:;
    l_48.f_0 = self + 0x40u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x19u;
    loc_50 = 0x19u;
    goto L_10039dc0;
L_10039df1:;
E_10039df1:;
    if (l_33 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_33;
    }
    else
    {
    E_10039df9:;
        l_2c = 0u;
        if (((struct o_10039a80_1 *)self)->f_40 == 0)
        {
            eax = ((struct o_10039a80_1 *)self)->f_40;
        }
        else
        {
            eax = ((struct o_10039a80_1 *)self)->f_40;
        E_10039e08:;
            l_48.f_0 = (uintptr_t)(&l_2c);
            l_4c.f_0 = 0u;
            l_50.f_0 = (uintptr_t)((struct o_100035b0_v27 **)eax);
            *out_edx = (uintptr_t)(&l_2c);
            XI_CALL_AT(-68, (uintptr_t)(*((struct o_100035b0_v27 **)eax))->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100035b0_v27 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_100035b0_v27 **)eax), (uintptr_t)0u, (uintptr_t)(&l_2c));
            t37 = (*out_edx);
            edx = t37;
        E_10039e15:;
            if (l_2c == 0)
            {
                eax = l_2c;
            }
            else
            {
                eax = l_2c;
            E_10039e1d:;
                l_48.f_0 = (uintptr_t)(&l_20);
                l_4c.f_0 = (uintptr_t)((struct o_10005a40_v6463 **)eax);
                *out_edx = (uintptr_t)(&l_20);
                XI_CALL_AT(-68, (uintptr_t)(*((struct o_10005a40_v6463 **)eax))->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_10005a40_v6463 **)eax)), (uintptr_t)0u, 2u, (uintptr_t)((struct o_10005a40_v6463 **)eax), (uintptr_t)(&l_20));
                t38 = (*out_edx);
                edx = t38;
            E_10039e28:;
                t39 = l_2c;
                l_48.f_0 = t39;
                *out_eax = t39;
                *out_edx = edx;
                t40 = XI_CALL_AT(-68, (uintptr_t)(*((struct o_100030c0_v5 **)t39))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)t39)), (uintptr_t)0u, 1u, (uintptr_t)t39);
                t41 = (*out_edx);
                eax = t40;
                edx = t41;
            E_10039e32:;
                t42 = *((uint16_t *)&l_20.p_1c);
                t43 = *((uint16_t *)&l_20.p_18);
                ((struct o_10039a80_1 *)self)->f_24 = (uint16_t)((uint16_t)t43);
                ((struct o_10039a80_1 *)self)->f_26 = (uint16_t)((uint16_t)t42);
                eax = ((uint32_t)eax & 0xffff0000u) | t42;
                edx = ((uint32_t)edx & 0xffff0000u) | t43;
            }
        }
    }
E_10039e44:;
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef TexObj_Upload
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_31
#undef l_32
#undef l_33
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexObj_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) TexObj_Create(((a0) == 0x10039abcu ? 1u : (a0) == 0x10039ac2u ? 2u : (a0) == 0x10039acau ? 3u : (a0) == 0x10039ad0u ? 4u : (a0) == 0x10039ad8u ? 5u : (a0) == 0x10039adcu ? 6u : (a0) == 0x10039ae4u ? 7u : (a0) == 0x10039ae8u ? 8u : (a0) == 0x10039af0u ? 9u : (a0) == 0x10039afdu ? 10u : (a0) == 0x10039b05u ? 11u : (a0) == 0x10039b0du ? 12u : (a0) == 0x10039b15u ? 13u : (a0) == 0x10039b17u ? 14u : (a0) == 0x10039b1cu ? 15u : (a0) == 0x10039b22u ? 16u : (a0) == 0x10039b28u ? 17u : (a0) == 0x10039b2bu ? 18u : (a0) == 0x10039b32u ? 19u : (a0) == 0x10039b39u ? 20u : (a0) == 0x10039b43u ? 21u : (a0) == 0x10039b57u ? 22u : (a0) == 0x10039b67u ? 23u : (a0) == 0x10039b6fu ? 24u : (a0) == 0x10039b78u ? 25u : (a0) == 0x10039b82u ? 26u : (a0) == 0x10039b8du ? 27u : (a0) == 0x10039b95u ? 28u : (a0) == 0x10039b9du ? 29u : (a0) == 0x10039ba7u ? 30u : (a0) == 0x10039bc7u ? 31u : (a0) == 0x10039bccu ? 32u : (a0) == 0x10039bd0u ? 33u : (a0) == 0x10039bddu ? 34u : (a0) == 0x10039be7u ? 35u : (a0) == 0x10039bf0u ? 36u : (a0) == 0x10039bf9u ? 37u : (a0) == 0x10039bfeu ? 38u : (a0) == 0x10039c03u ? 39u : (a0) == 0x10039c0au ? 40u : (a0) == 0x10039c0cu ? 41u : (a0) == 0x10039c17u ? 42u : (a0) == 0x10039c20u ? 43u : (a0) == 0x10039c26u ? 44u : (a0) == 0x10039c45u ? 45u : (a0) == 0x10039c4au ? 46u : (a0) == 0x10039c95u ? 47u : (a0) == 0x10039c9du ? 48u : (a0) == 0x10039cc7u ? 49u : (a0) == 0x10039ccdu ? 50u : (a0) == 0x10039cdbu ? 51u : (a0) == 0x10039d26u ? 52u : (a0) == 0x10039d2eu ? 53u : (a0) == 0x10039d55u ? 54u : (a0) == 0x10039d5fu ? 55u : (a0) == 0x10039d73u ? 56u : (a0) == 0x10039d85u ? 57u : (a0) == 0x10039d87u ? 58u : (a0) == 0x10039d91u ? 59u : (a0) == 0x10039d97u ? 60u : (a0) == 0x10039d9fu ? 61u : (a0) == 0x10039db6u ? 62u : (a0) == 0x10039db8u ? 63u : (a0) == 0x10039dc0u ? 64u : (a0) == 0x10039dcdu ? 65u : (a0) == 0x10039dd2u ? 66u : (a0) == 0x10039dd8u ? 67u : (a0) == 0x10039ddcu ? 68u : (a0) == 0x10039de3u ? 69u : (a0) == 0x10039de7u ? 70u : (a0) == 0x10039df1u ? 71u : (a0) == 0x10039df9u ? 72u : (a0) == 0x10039e08u ? 73u : (a0) == 0x10039e15u ? 74u : (a0) == 0x10039e1du ? 75u : (a0) == 0x10039e28u ? 76u : (a0) == 0x10039e32u ? 77u : (a0) == 0x10039e44u ? 78u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
