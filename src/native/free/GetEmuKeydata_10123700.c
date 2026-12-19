/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetEmuKeydata_10123700.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "Cell_TestAny1DOr9D_10120bb0.h"
#include "Cell_TestAny2AOr36_10120be0.h"
#include "Cell_TestAny38Or0B8_10120b80.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "FsTextInput_setSetting_101b7ee0.h"

uint32_t GetEmuKeydata(uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
    {
        edx = in_edx;
        goto L_1012371d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u) goto L_1012395c;
    edx = t2;
L_1012371d: ;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x40u) goto L_1012395c;
    if ((XI_GLOBAL(uint32_t, 0x10662770u)) == 0u) goto L_10123742;
    ecx = (XI_GLOBAL(uint32_t, 0x10662770u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = pnx_gcall(0x1011ba40u, 0x0u, 0u, 0u, 0u, 0u);
    t4 = machine_edx;
    if ((uint8_t)t3 != 0u) goto L_1012395c;
    edx = t4;
L_10123742: ;
    if ((XI_GLOBAL(uint32_t, 0x10662774u)) == 0u) goto L_10123759;
    ecx = (XI_GLOBAL(uint32_t, 0x10662774u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = pnx_gcall(0x1011ba40u, 0x0u, 0u, 0u, 0u, 0u);
    t6 = machine_edx;
    if ((uint8_t)t5 != 0u) goto L_1012395c;
    edx = t6;
L_10123759: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t7 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &pnx_callee_ecx);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = (Cell_TestAny1DOr9D(eax, edx, &pnx_callee_eax), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = xi_ld32(pnx_sp0 + (-12));
    t14 = (Cell_TestAny38Or0B8(eax, edx, &pnx_callee_eax), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    *out_ecx = t15;
    *out_edx = t16;
    t17 = (Cell_TestAny2AOr36(eax, edx, &pnx_callee_eax), 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    *out_edx = t19;
    t20 = (FsTextInput_setSetting(&pnx_callee_eax), 0u);
    t21 = machine_edx;
    if (((XI_GLOBAL(uint32_t, 0x1036e0f8u)) | (XI_GLOBAL(uint32_t, 0x1036e0fcu))) == 0u)
    {
        loc_8 = 0u;
        loc_4 = 0u;
    }
    else
    {
        eax = t20;
        ecx = (XI_GLOBAL(uint32_t, 0x1036e0f8u)) | (XI_GLOBAL(uint32_t, 0x1036e0fcu));
        edx = t21;
        ebx = ((in_ebx & 0xffffff00u) | (uint8_t)-((uint8_t)t7 != 0u)) + 6u;
        loc_c = (((((t10 & 0xffff00ffu) | t14 << 8u) & 0xffffffu) | t17 << 0x18u) & 0xff00ffffu) | (uint8_t)t20 << 0x10u;
        esi = 0x1036e0f1u;
        edi = 0x1036e0f8u;
        loc_8 = 0u;
        loc_4 = 0u;
L_101237b6: ;
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & (uint8_t)ebx) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
        {
            edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & (uint8_t)ebx);
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & (uint8_t)ebx);
            if ((uint8_t)(loc_c >> 0x10u) != 0u)
            {
                eax = (eax & 0xffffff00u) | (uint8_t)(loc_c >> 0x10u);
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
                    if ((uint8_t)(loc_c >> 8u) != 0u)
                    {
                        ecx = (ecx & 0xffffff00u) | (uint8_t)loc_c;
                        goto L_10123821;
                    }
                    ecx = (ecx & 0xffffff00u) | (uint8_t)loc_c;
                    if ((uint8_t)ecx == 0u) goto L_1012382a;
                    zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)) - 1u) == 0u;
L_101237ef: ;
                    if (zf) goto L_1012383e;
L_101237f1: ;
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_10123803;
                    *out_ebx = ebx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
                    t22 = pnx_gcall(0x1019cdc0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
                    t23 = machine_edx;
                    if ((uint8_t)t22 == 0u)
                    {
                        eax = t22;
                        edx = t23;
                        goto L_1012383e;
                    }
                    eax = t22;
                    edx = t23;
L_10123803: ;
                    if ((uint8_t)(loc_c >> 8u) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | (uint8_t)(loc_c >> 8u);
                        goto L_10123835;
                    }
                    eax = (eax & 0xffffff00u) | (uint8_t)(loc_c >> 8u);
L_1012380b: ;
                    if ((uint8_t)loc_c != 0u)
                    {
                        eax = (eax & 0xffffff00u) | (uint8_t)loc_c;
                        goto L_10123835;
                    }
                    eax = (eax & 0xffffff00u) | (uint8_t)loc_c;
                    if (loc_c >> 0x18u == 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                        zf = (uint8_t)((uint8_t)eax - 8u) == 0u;
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                        zf = (uint8_t)((uint8_t)eax - 4u) == 0u;
                    }
                    if (zf) goto L_1012383e;
L_10123835: ;
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 7u) goto L_10123939;
L_1012383e: ;
                    t24 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                    t25 = (FsKeyboard_isCtrlDown(0x104e1c40u, t24, &pnx_callee_eax), 0u);
                    t26 = machine_edx;
                    if ((uint8_t)t25 == 0u)
                    {
                        edx = t26;
                    }
                    else
                    {
                        t27 = loc_8 | xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                        t28 = loc_4 | xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
                        {
                            edx = t27;
                            loc_8 = t27;
                            loc_4 = t28;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                            edx = t27;
                            loc_8 = t27;
                            loc_4 = t28;
                            if (0u) goto L_10123882;
                            if (eax > 0x1000000u) goto L_10123939;
L_10123882: ;
                            if (eax > 0x200000u)
                            {
                                if (eax == 0x400000u)
                                {
                                    t31 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
                                    xi_st8(XI_PTR(unsigned char *, t31) + (594), (uint8_t)(0u));
                                    edx = t31;
                                }
                                else
                                {
                                    if (eax == 0x800000u)
                                    {
                                        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (595), (uint8_t)(0u));
                                    }
                                    else
                                    {
                                        if (eax == 0x1000000u)
                                        {
                                            xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (595), (uint8_t)(0xffu));
                                        }
                                    }
                                }
                            }
                            else
                            {
                                zf = eax == 0x200000u;
                                if (zf)
                                {
                                    t30 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
                                    xi_st8(XI_PTR(unsigned char *, t30) + (594), (uint8_t)(0xffu));
                                    edx = t30;
                                }
                                else
                                {
                                    if (eax > 0x80000u)
                                    {
                                        if (eax == 0x100000u)
                                        {
                                            xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (593), (uint8_t)(0xffu));
                                        }
                                    }
                                    else
                                    {
                                        zf = eax == 0x80000u;
                                        if (zf)
                                        {
                                            xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (593), (uint8_t)(0u));
                                        }
                                        else
                                        {
                                            if (eax == 0x20000u)
                                            {
                                                t29 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
                                                xi_st8(XI_PTR(unsigned char *, t29) + (592), (uint8_t)(0xffu));
                                                edx = t29;
                                            }
                                            else
                                            {
                                                if (eax == 0x40000u)
                                                {
                                                    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (592), (uint8_t)(0u));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
L_10123939: ;
        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (23)) | xi_ld32(XI_PTR(unsigned char *, esi) + (27))) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (23)) | xi_ld32(XI_PTR(unsigned char *, esi) + (27));
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (27));
            edi = esi + 0x17u;
            esi = esi + 0x10u;
            goto L_101237b6;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = loc_4;
    return loc_8;
L_10123821: ;
    if ((uint8_t)ecx != 0u) goto L_101237f1;
    zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)) - 2u) == 0u;
    goto L_101237ef;
L_1012382a: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_1012383e;
    goto L_1012380b;
L_1012395c: ;
    *out_ebx = in_ebx;
    *out_edx = 0u;
    return 0u;
    return eax;
}
