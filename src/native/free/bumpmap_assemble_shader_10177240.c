/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177240 */
#define XI_TYPED
#include "bumpmap_assemble_shader_10177240.h"
#include "BumpmapShader_source_length_10177350.h"
#include "D3DXAssembleShader_102daa2d.h"
#include "D3DXGetErrorStringA_102daa91.h"
#include "Gfx_CompilePixelShader_get_member_helper_10177340.h"

uintptr_t bumpmap_assemble_shader(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10002760_0 **)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_100a2dd0_v187 ***)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_220;
    struct o_10005a40_v6146 l_21c;
    struct o_10005a40_v6146 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10002760_0 *l_20c;
    struct o_100013c0_t3 l_208;
    struct o_100a2dd0_v187 **l_204;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100a2dd0_v187 **t18;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_100a2dd0_v187 **t8;
    struct o_100a2dd0_v187 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_208.f_0;
            *out_esi = l_208.f_0;
            goto E_10177259;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10177261;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10177267;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10177279;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1017727d;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017729d;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101772ad;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101772bf;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101772c9;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101772ca;
        default:
            break;
    }
    l_208.f_0 = in_esi;
    l_20c = 0;
    l_210.f_0 = (uintptr_t)(&l_204);
    l_214.f_0 = 0u;
    l_218.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_204);
    *out_edx = in_edx;
    t1 = BumpmapShader_source_length((struct o_10177350_0 *)self, 0u);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_10177259:;
    l_21c.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (Gfx_CompilePixelShader_get_member_helper((struct o_100215c0_v83 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10177261:;
    l_220.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t6 = (XI_AT(-548) D3DXAssembleShader(eax, l_21c.f_0, l_218.f_0, (uintptr_t *)l_214.f_0, (uintptr_t *)(&l_204), (uintptr_t *)l_20c, reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_esi), in_fs_base, 0u, 0u, 0u, 0u, reg_ebp));
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
E_10177267:;
    l_20c = (struct o_10002760_0 *)(intptr_t)0x200u;
    l_210.f_0 = (uintptr_t)(&l_200);
    l_214.f_0 = eax;
    (XI_AT(-536) D3DXGetErrorStringA(eax, (uintptr_t)(&l_200), 0x200u, (*out_edi), (uint32_t)(*out_esi)));
    esi = eax;
E_10177279:;
    if (((int32_t)esi) < 0)
    {
        edi = in_edi;
    }
    else
    {
    E_1017727d:;
        l_20c = ((struct o_10002760_0 *)in_edi);
        l_210.f_0 = 0u;
        l_214.f_0 = arg2;
        t8 = l_204;
        l_218.f_0 = (uintptr_t)t8;
        *out_eax = (uintptr_t)t8;
        t9 = *t8;
        t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        t11 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        t12 = XI_CALL_AT(-524, (uintptr_t)t9->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)arg2, (uintptr_t)0u);
        t13 = (uint32_t)(*out_ecx);
        eax = t12;
        ecx = t13;
        esi = t10;
        edi = t11;
    E_1017729d:;
        l_210.f_0 = eax;
        l_214.f_0 = arg3;
        l_218.f_0 = esi;
        *out_eax = eax;
        *out_edx = arg3;
        t14 = XI_CALL_AT(-524, (uintptr_t)((struct o_10095900_v925 *)edi)->f_12c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)arg3, (uintptr_t)eax);
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    E_101772ad:;
        l_210.f_0 = 0x200u;
        l_214.f_0 = (uintptr_t)(&l_200);
        l_218.f_0 = eax;
        *out_edx = edx;
        (XI_AT(-540) D3DXGetErrorStringA(eax, (uintptr_t)(&l_200), 0x200u, (*out_edi), (uint32_t)(*out_esi)));
        t17 = (*out_edx);
        edx = t17;
        esi = eax;
    E_101772bf:;
        t18 = l_204;
        l_210.f_0 = (uintptr_t)t18;
        XI_CALL_AT(-524, (uintptr_t)(*t18)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t18), (uintptr_t)0u, 1u, (uintptr_t)t18);
    E_101772c9:;
        edi = (uintptr_t)l_20c;
    }
E_101772ca:;
    *out_esi = l_208.f_0;
    *out_edi = edi;
    return esi;
}

#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220

/* the judge's shim includes this file and calls it with 32-bit words */
#define bumpmap_assemble_shader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) bumpmap_assemble_shader(((a0) == 0x10177259u ? 1u : (a0) == 0x10177261u ? 2u : (a0) == 0x10177267u ? 3u : (a0) == 0x10177279u ? 4u : (a0) == 0x1017727du ? 5u : (a0) == 0x1017729du ? 6u : (a0) == 0x101772adu ? 7u : (a0) == 0x101772bfu ? 8u : (a0) == 0x101772c9u ? 9u : (a0) == 0x101772cau ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15))))
