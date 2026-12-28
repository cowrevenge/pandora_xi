/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_GetDueCommand_10269710.h"
#include "CBaseList_GetI_10269bb0.h"

uint32_t CCmdQueue_GetDueCommand(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t al_m1c;
    uint32_t al_m20;
    uint32_t al_m2c;
    uint32_t al_m30;
    uint32_t al_m34;
    uint32_t al_m38;
    uint32_t al_m3c;
    uint32_t al_m40;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x10269739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m40 = xi_ld32(pnx_sp0 + (-72)); al_m3c = xi_ld32(pnx_sp0 + (-68)); al_m38 = xi_ld32(pnx_sp0 + (-64)); goto E_10269739;
    case 0x10269744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269744;
    case 0x10269751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269751;
    case 0x1026975du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1026975d;
    case 0x1026975fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1026975f;
    case 0x10269766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269766;
    case 0x1026976du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1026976d;
    case 0x10269779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269779;
    case 0x10269799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); goto E_10269799;
    case 0x102697a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); goto E_102697a1;
    case 0x102697a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); goto E_102697a3;
    case 0x102697a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); goto E_102697a7;
    case 0x102697abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); goto E_102697ab;
    case 0x102697afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); goto E_102697af;
    case 0x102697cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_102697cf;
    case 0x102697d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_102697d3;
    case 0x102697dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_102697da;
    case 0x102697f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_102697f0;
    case 0x10269805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269805;
    case 0x10269811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269811;
    case 0x10269813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269813;
    case 0x1026981fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; al_m34 = xi_ld32(pnx_sp0 + (-60)); al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1026981f;
    case 0x10269832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269832;
    case 0x10269840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269840;
    case 0x10269848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269848;
    case 0x10269860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10269860;
    case 0x1026986au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1026986a;
    case 0x1026987au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1026987a;
    default: break;
    }
E_10269710:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10328098u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    edx = in_edx;
    al_m3c = in_esi;
    al_m40 = in_edi;
    al_m38 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
L_10269739: ;
E_10269739:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(al_m38));
    *out_ecx = al_m38;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(al_m38));   /* kernel32.dll!EnterCriticalSection */
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10269744:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if ((int32_t)xi_ld32(self + (40)) <= 0)
    {
        edi = 0u;
    }
    else
    {
E_10269751:
        t3 = xi_ld32(self + (32));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t3));
        *out_eax = t3;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

        t4 = (CBaseList_GetI(t3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_1026975d:
        edi = eax;
    }
E_1026975f:
    if (xi_ld32(self + (100)) != 0u)
    {
E_10269766:
        if ((int32_t)xi_ld32(self + (64)) > 0)
        {
E_1026976d:
            t7 = xi_ld32(self + (56));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
            *out_eax = t7;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

            t8 = (CBaseList_GetI(t7, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            eax = t8;
E_10269779:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
            t9 = xi_ld32(self + (108));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
            if (edi == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (24)) + xi_ld32(self + (104));
                edx = t9 + xi_ld32(XI_PTR(unsigned char *, eax) + (28)) + (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) + xi_ld32(self + (104)) < xi_ld32(XI_PTR(unsigned char *, eax) + (24)));
                al_m34 = eax;
                goto L_102697a7;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (24)) + xi_ld32(self + (104));
            edx = t9 + xi_ld32(XI_PTR(unsigned char *, eax) + (28)) + (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) + xi_ld32(self + (104)) < xi_ld32(XI_PTR(unsigned char *, eax) + (24)));
            al_m34 = eax;
E_10269799:
            if ((int32_t)edx > (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (28))) goto L_102697ab;
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
            sf = (int32_t)(edx - xi_ld32(XI_PTR(unsigned char *, edi) + (28))) < 0;
            of = ((edx ^ xi_ld32(XI_PTR(unsigned char *, edi) + (28))) & (edx ^ edx - xi_ld32(XI_PTR(unsigned char *, edi) + (28)))) >> 0x1fu;
E_102697a1:
            if (sf != of) goto L_102697a7;
E_102697a3:
            if (ecx >= eax) goto L_102697ab;
L_102697a7: ;
E_102697a7:
            edi = al_m34;
        }
    }
L_102697ab: ;
E_102697ab:
    if (edi == 0u) goto L_1026981f;
E_102697af:
    t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
    if (xi_ld32(self + (96)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (48));
        edx = xi_ld32(self + (96));
        goto L_1026981f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (48));
    edx = xi_ld32(self + (96));
    al_m1c = t10;
    al_m2c = t10;
    al_m20 = t11;
    al_m30 = t11;
E_102697cf:
    if (ecx == 0u) goto L_102697f0;
E_102697d3:
    if (xi_ld32(self + (100)) == 0u) goto L_1026981f;
E_102697da:
    t12 = al_m20 + xi_ld32(self + (104));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
    t13 = al_m1c + xi_ld32(self + (108)) + (al_m20 + xi_ld32(self + (104)) < xi_ld32(self + (104)));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    al_m2c = t13;
    al_m30 = t12;
L_102697f0: ;
E_102697f0:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edx));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    t14 = (*out_edx);
    edx = t14;
E_10269805:
    if ((int32_t)xi_ld32(pnx_sp0 + (-52)) < (int32_t)xi_ld32(pnx_sp0 + (-44)))
    {
        ecx = xi_ld32(pnx_sp0 + (-52));
        goto L_10269860;
    }
    ecx = xi_ld32(pnx_sp0 + (-52));
    zf = xi_ld32(pnx_sp0 + (-52)) == xi_ld32(pnx_sp0 + (-44));
    sf = (int32_t)(xi_ld32(pnx_sp0 + (-52)) - xi_ld32(pnx_sp0 + (-44))) < 0;
    of = ((xi_ld32(pnx_sp0 + (-52)) ^ xi_ld32(pnx_sp0 + (-44))) & (xi_ld32(pnx_sp0 + (-52)) ^ xi_ld32(pnx_sp0 + (-52)) - xi_ld32(pnx_sp0 + (-44)))) >> 0x1fu;
E_10269811:
    if (!zf && sf == of) goto L_1026981f;
E_10269813:
    if (xi_ld32(pnx_sp0 + (-56)) <= xi_ld32(pnx_sp0 + (-48))) goto L_10269860;
    edx = xi_ld32(pnx_sp0 + (-56));
L_1026981f: ;
E_1026981f:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
    t22 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t22));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t22));   /* kernel32.dll!LeaveCriticalSection */
    t23 = (*out_edx);
    edx = t23;
E_10269832:
    t24 = arg_0x8;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t24));
    t25 = xi_ld32(self + (80));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t25));
    *out_eax = t25;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24));   /* kernel32.dll!WaitForSingleObject */
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10269840:
    if (eax == 0u)
    {
        al_m3c = xi_ld32(pnx_sp0 + (-68));
        al_m40 = xi_ld32(pnx_sp0 + (-72));
        al_m38 = xi_ld32(pnx_sp0 + (-64));
        goto L_10269739;
    }
E_10269848:
    t28 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t28));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80004004u;
L_10269860: ;
E_10269860:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + 0xcu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi + 0xcu));
    t16 = (*out_edx);
    edx = t16;
E_1026986a:
    t17 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t17));
    t18 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t18) + (0), (uint32_t)(edi));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))));   /* kernel32.dll!LeaveCriticalSection */
    t19 = (*out_edx);
    edx = t19;
E_1026987a:
    t20 = xi_ld32(pnx_sp0 + (-20));
    t21 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t20));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = t21;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
    return eax;
}
