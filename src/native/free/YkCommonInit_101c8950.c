/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommonInit_101c8950.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"

uint32_t YkCommonInit(uint32_t pnx_entry, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x101c8973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c8973;
    case 0x101c8978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c8978;
    case 0x101c897du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c897d;
    case 0x101c8982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c8982;
    case 0x101c8984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c8984;
    case 0x101c8989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c8989;
    case 0x101c8995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c8995;
    case 0x101c89a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c89a1;
    case 0x101c89abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101c89ab;
    default: break;
    }
E_101c8950:
    *out_edx = in_edx;
    t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x5bu);
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    XI_GLOBAL(uint8_t, 0x10662f64u) = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (0)));
;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t3) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
        edx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t3) + (24));
        goto L_101c897d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
    edx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t3) + (24));
E_101c8973:
    if (eax == 2u) goto L_101c89a1;
E_101c8978:
    if (eax == 3u) goto L_101c89a1;
L_101c897d: ;
E_101c897d:
    if (eax == 1u) goto L_101c89a1;
    zf = eax == 1u;
    sf = (int32_t)(eax - 1u) < 0;
    of = ((eax ^ 1u) & (eax ^ eax - 1u)) >> 0x1fu;
E_101c8982:
    if (zf || sf != of) goto L_101c8995;
E_101c8984:
    if ((int32_t)eax > 3) goto L_101c8995;
E_101c8989:
    XI_GLOBAL(uint32_t, 0x10662f60u) = (uint32_t)(0x101c8bc0u);
;
L_101c89ab: ;
E_101c89ab:
    edi = 0x10662e50u;
    eax = 0u;
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036cf1cu, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e50u) = (uint32_t)(t4);
;
    *out_edx = t5;
    t6 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036ffb4u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e54u) = (uint32_t)(t6);
;
    *out_edx = t7;
    t8 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036ffc8u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e58u) = (uint32_t)(t8);
;
    *out_edx = t9;
    t10 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d4a8u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e5cu) = (uint32_t)(t10);
;
    *out_edx = t12;
    t13 = YkMyroom_SetJobChange(0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), t13, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e60u) = (uint32_t)(t15);
;
    *out_edx = t16;
    t17 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d494u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e64u) = (uint32_t)(t17);
;
    *out_edx = t18;
    t19 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d480u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e68u) = (uint32_t)(t19);
;
    *out_edx = t20;
    t21 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d46cu, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e6cu) = (uint32_t)(t21);
;
    *out_edx = t22;
    t23 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d458u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e74u) = (uint32_t)(t23);
;
    *out_edx = t24;
    t25 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d444u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e78u) = (uint32_t)(t25);
;
    *out_edx = t26;
    t27 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d430u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e7cu) = (uint32_t)(t27);
;
    *out_edx = t28;
    t29 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d41cu, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e80u) = (uint32_t)(t29);
;
    *out_edx = t30;
    t31 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d408u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e84u) = (uint32_t)(t31);
;
    *out_edx = t32;
    t33 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d3f4u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e70u) = (uint32_t)(t33);
;
    *out_edx = t34;
    t35 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c98cu, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e88u) = (uint32_t)(t35);
;
    *out_edx = t36;
    t37 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x10377cbcu, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t38 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e8cu) = (uint32_t)(t37);
;
    *out_edx = t38;
    t39 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d3e0u, eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10662e90u) = (uint32_t)(t39);
;
    t42 = YkCommon_LoadMenuShapeFile(XI_CAST(unsigned char *, t40), 0x5cu, 0x10662f18u, 0u, 0u, edi, edx, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    XI_GLOBAL(uint32_t, 0x10662e94u) = (uint32_t)(t42);
;
    *out_edi = in_edi;
    return t42;
L_101c8995: ;
E_101c8995:
    XI_GLOBAL(uint32_t, 0x10662f60u) = (uint32_t)(0x101c8b30u);
;
    goto L_101c89ab;
L_101c89a1: ;
E_101c89a1:
    XI_GLOBAL(uint32_t, 0x10662f60u) = (uint32_t)(0x101c8b80u);
;
    goto L_101c89ab;
}
