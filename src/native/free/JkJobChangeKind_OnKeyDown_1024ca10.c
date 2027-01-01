/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024ca10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeKind_OnKeyDown_1024ca10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "JkJobChangeRoot_fn_1024c940_1024c940.h"

uint32_t JkJobChangeKind_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        { pnx_callee_eax = reg_eax; t1 = (JkJobChangeRoot_fn_1024c940(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10669140u))), &pnx_callee_eax), pnx_callee_eax); }
        t2 = (*out_edx);
        if ((int32_t)t1 < 1)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            if ((int32_t)eax < 24)
            {
                if ((uint16_t)arg2 != 1u) goto L_1024ca93;
                XI_GLOBAL(uint32_t, 0x10669138u) = (uint32_t)(eax);
                *out_edx = edx;
                CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103715f8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
                t3 = (*out_edx);
                if ((XI_GLOBAL(uint32_t, 0x105783ecu)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x105783ecu));
                    edx = t3;
                    goto L_1024caf0;
                }
                eax = (XI_GLOBAL(uint32_t, 0x105783ecu));
                edx = t3;
                *out_edx = edx;
                CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103718d8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
                t4 = (*out_edx);
                *out_edx = t4;
                { pnx_callee_eax = reg_eax; CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x103718d8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t5 = (*out_edx);
                *out_edx = t5;
                t6 = (XI_GLOBAL(uint32_t, 0x105783ecu));
                pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6)) + 0x44u)), 0x12u, 0u, t6, 0u, 1u, 1u);
                t7 = (*out_ecx);
                t8 = (*out_edx);
                ecx = t7;
                edx = t8;
L_1024cad5: ;
                t16 = (XI_GLOBAL(uint32_t, 0x105783ecu));
                t17 = (XI_GLOBAL(uint8_t, 0x1066913cu));
                t18 = (XI_GLOBAL(uint8_t, 0x10669138u));
                xi_st8(XI_PTR(unsigned char *, t16 + 0x18u), (uint8_t)(1u));
                xi_st8(XI_PTR(unsigned char *, t16 + 0x15u), (uint8_t)((uint8_t)t18));
                xi_st8(XI_PTR(unsigned char *, t16 + 0x16u), (uint8_t)((uint8_t)t17));
                eax = t16;
                edx = (edx & 0xffffff00u) | t18;
            }
        }
    }
L_1024caf0: ;
    *out_edx = edx;
    return eax;
L_1024ca93: ;
    XI_GLOBAL(uint32_t, 0x1066913cu) = (uint32_t)(eax);
    *out_edx = edx;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103715f8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t9 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x105783ecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105783ecu));
        edx = t9;
        goto L_1024caf0;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105783ecu));
    edx = t9;
    *out_edx = edx;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103718d8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t10 = (*out_edx);
    { pnx_callee_eax = reg_eax; t11 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x103718d8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu))));
    t12 = (XI_GLOBAL(uint32_t, 0x105783ecu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu))));
    pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t13 + 0x44u)), 0x12u, 0u, t12, 0u, 1u, 1u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
    goto L_1024cad5;
    return 0u;
}
