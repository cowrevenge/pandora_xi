/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5810 */
#define XI_TYPED
#include "fs_selftest_open_baby_dat_101c5810.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileManager_ctor_101c4530.h"
#include "XiFileManager_readFile_101c46d0.h"

/* not converted yet: XiFileManager_fileSystemInit */
#ifdef XI_JUDGE32
#include "XiFileManager_fileSystemInit_101c4590.h"
#ifdef XI_STACK
#define XiFileManager_fileSystemInit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(XiFileManager_fileSystemInit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define XiFileManager_fileSystemInit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(XiFileManager_fileSystemInit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t XiFileManager_fileSystemInit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiFileManager_fileSystemInit(sp, ...) (XiFileManager_fileSystemInit)(__VA_ARGS__)
#endif
uint32_t fs_selftest_open_baby_dat(uint32_t pnx_entry, void *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c5839;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c5848;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c584a;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c585f;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c5874;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c588c;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c58a4;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c58ac;
        default:
            break;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x400000u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    {
        l_c.f_0 = 0x400000u;
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t3;
        t4 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x400000u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    {
        l_10.f_0 = 0x400000u;
        l_c.f_0 = 0x400000u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t6;
        t7 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x90u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
        edi = t1;
    E_101c5848:;
        esi = 0u;
    }
    else
    {
        eax = t7;
        edx = t8;
        edi = t1;
    E_101c5839:;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t9 = XiFileManager_ctor((struct o_101c4530_0 *)eax, 0u, 3u);
        t10 = (uint32_t)(*out_edx);
        eax = t9;
        edx = t10;
        esi = t9;
    }
E_101c584a:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = XiFileManager_fileSystemInit(-20, 0x0u, esi, (uintptr_t)(&g_1037cdf4), 0x100u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037cdf4), 0x100u);
    }
    t12 = (*out_edx);
    if (((int32_t)t11) >= 0)
    {
        eax = t11;
        edx = t12;
        goto L_101c58ac;
    }
    eax = t11;
    edx = t12;
E_101c585f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = XiFileManager_fileSystemInit(-20, 0x0u, esi, (uintptr_t)(&g_1037cdcc), 0x100u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037cdcc), 0x100u);
    }
    t14 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        eax = t13;
        edx = t14;
        goto L_101c58ac;
    }
    eax = t13;
    edx = t14;
E_101c5874:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = esi;
        t15 = (uint32_t)(XI_AT(-28) XiFileManager_readFile((*out_eax), 0xf4240u, edi, out_ecx, out_edx, 0x400000u, 0u));
    }
    t16 = (uint32_t)(*out_edx);
    if (((int32_t)t15) >= 0)
    {
        eax = t15;
        edx = t16;
        goto L_101c58ac;
    }
    eax = t15;
    edx = t16;
E_101c588c:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        *out_ecx = esi;
        t17 = (uint32_t)(XI_AT(-28) XiFileManager_readFile((*out_eax), 1u, edi, out_ecx, out_edx, 0x400000u, 0xf4240u));
    }
    t18 = (uint32_t)(*out_edx);
    if (((int32_t)t17) >= 0)
    {
        eax = t17;
        edx = t18;
        goto L_101c58ac;
    }
    edx = t18;
E_101c58a4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101c58ac:;
E_101c58ac:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef XiFileManager_fileSystemInit
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_selftest_open_baby_dat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a16) fs_selftest_open_baby_dat(((a0) == 0x101c5839u ? 1u : (a0) == 0x101c5848u ? 2u : (a0) == 0x101c584au ? 3u : (a0) == 0x101c585fu ? 4u : (a0) == 0x101c5874u ? 5u : (a0) == 0x101c588cu ? 6u : (a0) == 0x101c58a4u ? 7u : (a0) == 0x101c58acu ? 8u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
