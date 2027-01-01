/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101771b0 */
#define XI_TYPED
#include "debug_load_test_vertex_shader_101771b0.h"

/* not converted yet: D3DXAssembleShaderFromFileA */
#ifdef XI_JUDGE32
#include "D3DXAssembleShaderFromFileA_102da7bb.h"
#ifdef XI_STACK
#define D3DXAssembleShaderFromFileA(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(D3DXAssembleShaderFromFileA)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define D3DXAssembleShaderFromFileA(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(D3DXAssembleShaderFromFileA)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t D3DXAssembleShaderFromFileA(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DXAssembleShaderFromFileA(sp, ...) (D3DXAssembleShaderFromFileA)(__VA_ARGS__)
#endif
/* not converted yet: D3DXGetErrorStringA */
#ifdef XI_JUDGE32
#include "D3DXGetErrorStringA_102daa91.h"
#ifdef XI_STACK
#define D3DXGetErrorStringA(sp, a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(D3DXGetErrorStringA)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define D3DXGetErrorStringA(sp, a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(D3DXGetErrorStringA)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t D3DXGetErrorStringA(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define D3DXGetErrorStringA(sp, ...) (D3DXGetErrorStringA)(__VA_ARGS__)
#endif
uintptr_t debug_load_test_vertex_shader(uint32_t pnx_entry, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10163640_v1504 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_21c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_100a2dd0_v187 ***)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10010020_4 l_21c;
    struct o_10010020_4 l_218;
    struct o_10010020_4 l_214;
    struct o_10010020_4 l_210;
    struct o_10010020_4 l_20c;
    struct o_100013c0_t3 l_208;
    struct o_100a2dd0_v187 **l_204;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_100a2dd0_v187 **t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    struct o_100a2dd0_v187 **t4;
    struct o_100a2dd0_v187 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_208.f_0;
            *out_esi = l_208.f_0;
            goto E_101771cc;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_101771de;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_101771e2;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10177202;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10177212;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10177224;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017722e;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017722f;
        default:
            break;
    }
    l_208.f_0 = in_esi;
    l_20c.f_0 = 0u;
    l_210.f_0 = (uintptr_t)(&l_204);
    l_214.f_0 = 0u;
    l_218.f_0 = 0u;
    l_21c.f_0 = (uintptr_t)(&g_10376ca4);
    *out_eax = (uintptr_t)(&l_204);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = D3DXAssembleShaderFromFileA(-544, 0x0u, (uintptr_t)(&l_204), 0u, (uintptr_t)(&g_10376ca4), 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (uint32_t)(*out_esi), in_fs_base, in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_101771cc:;
    l_20c.f_0 = 0x200u;
    l_210.f_0 = (uintptr_t)(&l_200);
    l_214.f_0 = eax;
    *out_edx = edx;
    ((uint32_t)D3DXGetErrorStringA(-536, eax, (uintptr_t)(&l_200), 0x200u, (*out_edi), (*out_esi)));
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    esi = eax;
E_101771de:;
    if (((int32_t)esi) < 0)
    {
        edi = in_edi;
    }
    else
    {
    E_101771e2:;
        l_20c.f_0 = in_edi;
        l_210.f_0 = 0u;
        l_214.f_0 = arg2;
        t4 = l_204;
        l_218.f_0 = (uintptr_t)t4;
        *out_eax = (uintptr_t)t4;
        t5 = *t4;
        t6 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
        t7 = *((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c);
        t8 = XI_CALL_AT(-524, (uintptr_t)t5->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)arg2, (uintptr_t)0u);
        t9 = (uint32_t)(*out_ecx);
        eax = t8;
        ecx = t9;
        esi = t6;
        edi = t7;
    E_10177202:;
        l_210.f_0 = eax;
        l_214.f_0 = arg3;
        l_218.f_0 = esi;
        *out_eax = eax;
        *out_edx = arg3;
        t10 = XI_CALL_AT(-524, (uintptr_t)((struct o_101771b0_v93 *)edi)->f_12c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)arg3, (uintptr_t)eax);
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10177212:;
        l_210.f_0 = 0x200u;
        l_214.f_0 = (uintptr_t)(&l_200);
        l_218.f_0 = eax;
        *out_edx = edx;
        ((uint32_t)D3DXGetErrorStringA(-540, eax, (uintptr_t)(&l_200), 0x200u, (*out_edi), (*out_esi)));
        t13 = (uint32_t)(*out_edx);
        edx = t13;
        esi = eax;
    E_10177224:;
        t14 = l_204;
        l_210.f_0 = (uintptr_t)t14;
        *out_edx = edx;
        XI_CALL_AT(-524, (uintptr_t)(*t14)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t14), (uintptr_t)0u, 1u, (uintptr_t)t14);
        t15 = (uint32_t)(*out_edx);
        edx = t15;
    E_1017722e:;
        edi = l_20c.f_0;
    }
E_1017722f:;
    *out_esi = l_208.f_0;
    *out_edi = edi;
    *out_edx = edx;
    return esi;
}

#undef D3DXAssembleShaderFromFileA
#undef D3DXGetErrorStringA
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c

/* the judge's shim includes this file and calls it with 32-bit words */
#define debug_load_test_vertex_shader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a15) debug_load_test_vertex_shader(((a0) == 0x101771ccu ? 1u : (a0) == 0x101771deu ? 2u : (a0) == 0x101771e2u ? 3u : (a0) == 0x10177202u ? 4u : (a0) == 0x10177212u ? 5u : (a0) == 0x10177224u ? 6u : (a0) == 0x1017722eu ? 7u : (a0) == 0x1017722fu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_10163640_v1504 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
