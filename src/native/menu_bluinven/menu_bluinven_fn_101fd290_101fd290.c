/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_bluinven_fn_101fd290_101fd290.h"
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"
#include "menu_bluinven_fn_101fda30_101fda30.h"

uint32_t menu_bluinven_fn_101fd290(struct menu_bluinven *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) & 0x7fu) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
        goto L_101fd589;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    ebx = arg_0x4;
    t1 = (eax & 0x7fu) + 0x703fu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWndMapList_ListEditCallBack(XI_PTRP(unsigned char *, self), t1, 0u, (pnx_sp0_src - 0x28u)), 0u);
    ecx = 0u;
    edx = 0x1000000u;
    ebp = xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) >> 7u;
    esi = arg_0x4;
    edi = arg_0x4;
L_101fd2cd: ;
    if ((edx & ebp) == 0u) goto L_101fd3e1;
    if (ecx > 0xbu)
    {
        ecx = ecx + 1u;
        goto L_101fd3d7;
    }
    eax = ecx;
    ecx = ecx + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101fd598u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x101fd2e8u: goto L_101fd2e8;
    case 0x101fd2f6u: goto L_101fd2f6;
    case 0x101fd307u: goto L_101fd307;
    case 0x101fd320u: goto L_101fd320;
    case 0x101fd33cu: goto L_101fd33c;
    case 0x101fd34du: goto L_101fd34d;
    case 0x101fd35bu: goto L_101fd35b;
    case 0x101fd371u: goto L_101fd371;
    case 0x101fd38au: goto L_101fd38a;
    case 0x101fd398u: goto L_101fd398;
    case 0x101fd3acu: goto L_101fd3ac;
    case 0x101fd3c2u: goto L_101fd3c2;
    default: XI_TRAP(0x101fd2e1u, "switch");
    }
    return 0;
L_101fd2e8: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0xcu;
L_101fd3ce: ;
    esi = esi & 0x1ffu;
L_101fd3d4: ;
    edi = edi & 3u;
L_101fd3d7: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10663aa8u)) <= (int32_t)(esi - 1u))
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663aa8u));
        goto L_101fd432;
    }
    esi = esi - 1u;
L_101fd3e1: ;
    if (edx >> 1u != 0u)
    {
        edx = edx >> 1u;
        goto L_101fd2cd;
    }
    arg_0x4 = (uint32_t)(0u);
    eax = 0x1000000u;
    loc_c = 0u;
    loc_8 = 0x1000000u;
L_101fd3fc: ;
    if ((eax & xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) >> 7u) == 0u) goto L_101fd572;
    t5 = xi_divs(loc_c, 5u);
    t6 = xi_mods(loc_c, 5u);
    t7 = arg_0x4;
    arg_0x4 = (uint32_t)(t7 + 1u);
    if (t7 > 0xbu)
    {
        eax = t5;
        ebp = t6;
        goto L_101fd52e;
    }
    eax = t5;
    ecx = t7;
    edx = t7 + 1u;
    ebp = t6;
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x101fd5c8u + ecx * 4u));
    switch (t8 - XI_RD)
    {
    case 0x101fd43eu: goto L_101fd43e;
    case 0x101fd44cu: goto L_101fd44c;
    case 0x101fd45du: goto L_101fd45d;
    case 0x101fd476u: goto L_101fd476;
    case 0x101fd492u: goto L_101fd492;
    case 0x101fd4a3u: goto L_101fd4a3;
    case 0x101fd4b1u: goto L_101fd4b1;
    case 0x101fd4c7u: goto L_101fd4c7;
    case 0x101fd4e1u: goto L_101fd4e1;
    case 0x101fd4efu: goto L_101fd4ef;
    case 0x101fd503u: goto L_101fd503;
    case 0x101fd519u: goto L_101fd519;
    default: XI_TRAP(0x101fd42bu, "switch");
    }
    return 0;
L_101fd2f6: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) >> 9u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0xeu;
    goto L_101fd3ce;
L_101fd307: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, ebx) + (18)) & 3u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) >> 0x12u & 0x1ffu;
    edi = t4;
    goto L_101fd3d7;
L_101fd320: ;
    esi = (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) & 0xfu) * 0x20u + (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) >> 0x1bu);
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x12u;
    goto L_101fd3d4;
L_101fd33c: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >> 4u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x14u;
    goto L_101fd3ce;
L_101fd34d: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >> 0xdu;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x16u;
    goto L_101fd3ce;
L_101fd35b: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, ebx) + (19)) & 3u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >> 0x16u & 0x1ffu;
    edi = t3;
    goto L_101fd3d7;
L_101fd371: ;
    esi = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) * 2u + (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >> 0x1fu);
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x1au;
    goto L_101fd3d4;
L_101fd38a: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) >> 8u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x1cu;
    goto L_101fd3ce;
L_101fd398: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) >> 0x11u & 0x1ffu;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x1eu;
    goto L_101fd3d7;
L_101fd3ac: ;
    esi = (xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) & 7u) * 0x40u + (xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) >> 0x1au);
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    goto L_101fd3d4;
L_101fd3c2: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 3u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) >> 2u;
    goto L_101fd3ce;
L_101fd432: ;
    return eax & 0xffffff00u;
L_101fd43e: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0xcu;
L_101fd525: ;
    esi = esi & 0x1ffu;
L_101fd52b: ;
    edi = edi & 3u;
L_101fd52e: ;
    if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, 0x103850a8u + edi * 2u + (xi_ld8(XI_PTR(unsigned char *, 0x106638a8u + esi - 1u)) >> 4u) * 0xau + 2u)) >> 8u) < 0)
    {
        edx = 0x106638a8u + esi - 1u;
        esi = esi - 1u;
    }
    else
    {
        ecx = (0x103850a8u + (xi_ld8(XI_PTR(unsigned char *, 0x106638a8u + esi - 1u)) >> 4u) * 0xau & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x103850a8u + edi * 2u + (xi_ld8(XI_PTR(unsigned char *, 0x106638a8u + esi - 1u)) >> 4u) * 0xau + 2u));
        edx = 0x106638a8u + esi - 1u;
        esi = esi - 1u;
        if ((ecx >> 8u & 0x40u) != 0u)
        {
            ebp = ebp - 1u;
        }
        else
        {
            ebp = ebp - 1u;
            ebp = ebp - 1u;
        }
    }
    pnx_esp = pnx_sp0_src - 0x1cu;
    menu_bluinven_fn_101fda30(XI_CAST(struct menu_bluinven *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), edx, edi, esi + 0x7080u, ebp, eax, (pnx_esp - 0x18u), &pnx_callee_ecx);
    eax = loc_8;
L_101fd572: ;
    if (eax >> 1u != 0u)
    {
        loc_c = loc_c + 1u;
        loc_8 = eax >> 1u;
        eax = eax >> 1u;
        goto L_101fd3fc;
    }
    eax = eax >> 1u;
L_101fd589: ;
    return (eax & 0xffffff00u) | 1u;
L_101fd44c: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) >> 9u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0xeu;
    goto L_101fd525;
L_101fd45d: ;
    t10 = xi_ld8(XI_PTR(unsigned char *, ebx) + (18)) & 3u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) >> 0x12u & 0x1ffu;
    edi = t10;
    goto L_101fd52e;
L_101fd476: ;
    esi = (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) & 0xfu) * 0x20u + (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) >> 0x1bu);
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x12u;
    goto L_101fd52b;
L_101fd492: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >> 4u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x14u;
    goto L_101fd525;
L_101fd4a3: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >> 0xdu;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x16u;
    goto L_101fd525;
L_101fd4b1: ;
    t9 = xi_ld8(XI_PTR(unsigned char *, ebx) + (19)) & 3u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >> 0x16u & 0x1ffu;
    edi = t9;
    goto L_101fd52e;
L_101fd4c7: ;
    esi = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) * 2u + (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >> 0x1fu);
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x1au;
    goto L_101fd52b;
L_101fd4e1: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) >> 8u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x1cu;
    goto L_101fd525;
L_101fd4ef: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) >> 0x11u & 0x1ffu;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 0x1eu;
    goto L_101fd52e;
L_101fd503: ;
    esi = (xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) & 7u) * 0x40u + (xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) >> 0x1au);
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    goto L_101fd52b;
L_101fd519: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) >> 3u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) >> 2u;
    goto L_101fd525;
    return eax;
}
