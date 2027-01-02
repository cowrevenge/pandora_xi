/* png_init_read_transformations_102beba8: written from the vendor text */
#include "xi_native.h"
#include "png_init_read_transformations_102beba8.h"
#include "png_build_gamma_table_102c20d9.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "free_CIpow_fragment_10312ce9_10312ce9.h"

void png_init_read_transformations_102beba8(uint32_t self, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t arg_0x4, uint32_t in_df, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_ebx, uint32_t *out_esi, uint32_t *out_edi, uint32_t *out_ebp)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t cf;
    double d104;
    double d105;
    double d106;
    double d107;
    double d109;
    double d11;
    double d110;
    double d114;
    double d115;
    double d119;
    double d121;
    double d125;
    double d126;
    double d132;
    double d133;
    double d137;
    double d138;
    double d142;
    double d144;
    double d148;
    double d149;
    double d153;
    double d155;
    double d159;
    double d160;
    double d164;
    double d166;
    double d170;
    double d171;
    double d175;
    double d177;
    double d181;
    double d182;
    double d186;
    double d188;
    double d192;
    double d193;
    double d26;
    double d27;
    double d30;
    double d34;
    double d35;
    double d39;
    double d40;
    double d44;
    double d46;
    double d50;
    double d51;
    double d55;
    double d57;
    double d61;
    double d62;
    double d66;
    double d68;
    double d7;
    double d72;
    double d73;
    double d77;
    double d79;
    double d8;
    double d83;
    double d84;
    double d88;
    double d90;
    double d94;
    double d95;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_18_d;
    double loc_20_d;
    uint32_t loc_24;
    double loc_30_d;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    double loc_c_d;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t108;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t12;
    uint32_t t120;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t143;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t154;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t16;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t165;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t176;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t187;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t67;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t78;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t89;
    uint32_t t9;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    uint32_t zf;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 0x126u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    if (!(xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x70u)) >> 8u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x70u));
        ecx = self;
        edx = t1;
        ebx = arg_0x4;
        loc_4 = in_ebp;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
        loc_10 = t1;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x70u));
        edx = t1;
        ebx = arg_0x4;
        loc_10 = t1;
        if ((eax >> 8u & 0x10u) == 0u)
        {
            ecx = self;
            loc_4 = in_ebp;
            loc_34 = in_ebx;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
        else
        {
            if ((edx & 2u) != 0u) goto L_102bec3f;
            if (xi_ld8(XI_PTR(unsigned char *, ebx + 0x127u)) == 1u)
            {
                eax = xi_ld8(XI_PTR(unsigned char *, ebx + 0x127u)) - 1u;
                goto L_102bec1e;
            }
            eax = xi_ld8(XI_PTR(unsigned char *, ebx + 0x127u)) - 1u;
            if (eax == 1u)
            {
                eax = eax - 1u;
                goto L_102bec0f;
            }
            eax = eax - 1u;
            if (eax == 2u)
            {
                eax = eax - 2u;
                goto L_102bec00;
            }
            eax = eax - 2u;
            if (eax == 4u)
            {
                eax = eax - 4u;
                goto L_102bebf7;
            }
            eax = eax - 4u;
            if (eax != 8u)
            {
                eax = eax - 8u;
                ecx = self;
                loc_4 = in_ebp;
                loc_34 = in_ebx;
                loc_38 = in_esi;
                loc_3c = in_edi;
                goto L_102bec79;
            }
            eax = eax - 8u;
L_102bebf7: ;
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx + 0x140u));
            ecx = self;
            loc_4 = in_ebp;
            loc_34 = in_ebx;
            loc_38 = in_esi;
            loc_3c = in_edi;
L_102bec2f: ;
            xi_st16(XI_PTR(unsigned char *, ebx + 0x13cu), (uint16_t)((uint16_t)eax));
            xi_st16(XI_PTR(unsigned char *, ebx + 0x13au), (uint16_t)((uint16_t)eax));
L_102bec72: ;
            xi_st16(XI_PTR(unsigned char *, ebx + 0x13eu), (uint16_t)((uint16_t)eax));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
L_102bec79: ;
    esi = ebx + 0x138u;
    edi = ebx + 0x142u;
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi))));
    if (edx == 3u)
    {
        t6 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x11au));
        if ((uint16_t)t6 != 0u)
        {
            d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x160u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x15cu)));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
            d8 = xi_fr(pnx_fcw, d7 - xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)));
            xi_stf64(pnx_sp0 + (-68), (double)(d8));
            *out_eax = eax;
            *out_edx = edx;
            t9 = pnx_gcall_at((pnx_sp0_src - 0x38u), 0x1031731cu, 0x2u, 0u, ecx, 0u, 3u, cow_dlo(d8), cow_dhi(d8), xi_ld32(pnx_sp0 + (-60)));
            t10 = (*out_edx);
            d11 = xi_fpop(pnx_st, pnx_top);
            eax = t9;
            edx = t10;
            x0 = d11;
            if (!(x0 < xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u))))
            {
                ecx = xi_ld32(pnx_sp0 + (-64));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)), (*pnx_top), 0u, 0u);
                if ((int32_t)xi_ld16(XI_PTR(unsigned char *, ebx + 0x11au)) <= 0)
                {
                    ecx = 0u;
                    edi = 0u;
                    goto L_102becef;
                }
                esi = xi_ld16(XI_PTR(unsigned char *, ebx + 0x11au));
                ecx = 0u;
                edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u));
                edi = 0u;
L_102becd8: ;
                if (xi_ld8(XI_PTR(unsigned char *, ecx + edx)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx));
                    if ((uint8_t)eax != 0xffu)
                    {
                        edi = 1u;
                    }
                }
                if ((int32_t)(ecx + 1u) < (int32_t)esi)
                {
                    ecx = ecx + 1u;
                    goto L_102becd8;
                }
                ecx = ecx + 1u;
                if (edi != 0u) goto L_102becf3;
L_102becef: ;
                t12 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x71u));
                xi_st8(XI_PTR(unsigned char *, ebx + 0x71u), (uint8_t)(t12 & 0xdfu));
            }
        }
    }
L_102becf3: ;
    if ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x70u)) & 0x602000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x70u));
        if ((int8_t)eax < 0)
        {
            t196 = xi_ld32(pnx_sp0 + (-16));
            if (t196 == 3u)
            {
                t197 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x13au));
                t198 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x11au));
                t199 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u));
                arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t197) << 0);
                t200 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x13cu));
                arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)t200) << 8);
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t198));
                arg_0x4 = (arg_0x4 & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx + 0x13eu))) << 16);
                if ((int32_t)t198 > 0)
                {
                    esi = t199;
                    loc_24 = t198;
                    eax = esi + 2u;
                    ecx = 0u;
L_102bf3d6: ;
                    if (xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)))) != 0u)
                    {
                        edx = (xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u))));
                        if ((uint8_t)edx != 0xffu)
                        {
                            t201 = (uint16_t)(((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax - 2u))) * ((esi & 0xffff0000u) | (uint8_t)edx) + (0xffu - ((esi & 0xffff0000u) | (uint8_t)edx)) * ((edi & 0xffff0000u) | (uint8_t)arg_0x4) + 0x80u);
                            t202 = xi_ld8(XI_PTR(unsigned char *, eax - 2u));
                            t203 = (uint8_t)(arg_0x4 >> 8);
                            xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t201 + (t201 >> 8u)) >> 8u)));
                            t204 = (0xffu - ((t201 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)))))) * ((((edi & 0xffff0000u) | t202) * ((esi & 0xffff0000u) | (uint8_t)edx) & 0xffff0000u) | t203) + (((((edi & 0xffff0000u) | t202) * ((esi & 0xffff0000u) | (uint8_t)edx) | t203) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax - 1u))) * ((t201 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u))))) + 0x80u;
                            t205 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                            t206 = xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u))));
                            t207 = (uint8_t)(arg_0x4 >> 16);
                            xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)((uint8_t)(uint32_t)((int32_t)((uint16_t)t204 + ((uint16_t)t204 >> 8u)) >> 8u)));
                            t208 = (0xffu - xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u))))) * (((((((edi & 0xffff0000u) | t202) * ((esi & 0xffff0000u) | (uint8_t)edx) | t203) & 0xffff0000u) | t205) * ((t201 & 0xffff0000u) | t206) & 0xffff0000u) | t207) + ((((((((edi & 0xffff0000u) | t202) * ((esi & 0xffff0000u) | (uint8_t)edx) | t203) & 0xffff0000u) | t205) * ((t201 & 0xffff0000u) | t206) | t207) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax))) * xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)))) + 0x80u;
                            t209 = xi_ld8(XI_PTR(unsigned char *, eax));
                            t210 = xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u))));
                            xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(uint32_t)((int32_t)((uint16_t)t208 + ((uint16_t)t208 >> 8u)) >> 8u)));
                            edi = ((((((((edi & 0xffff0000u) | t202) * ((esi & 0xffff0000u) | (uint8_t)edx) | t203) & 0xffff0000u) | t205) * ((t201 & 0xffff0000u) | t206) | t207) & 0xffff0000u) | t209) * t210;
                            esi = (uint16_t)t208;
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                        }
                    }
                    else
                    {
                        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
                        edi = eax - 2u;
                        xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi))));
                        xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi))));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                    }
                    if ((int32_t)(ecx + 1u) < (int32_t)loc_24)
                    {
                        eax = eax + 3u;
                        ecx = ecx + 1u;
                        goto L_102bf3d6;
                    }
                }
            }
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x70u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
        (png_build_gamma_table(0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, 0u, (*out_ebx), (*out_esi), (pnx_sp0_src - 0x44u), ebx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t13 = (*out_edx);
        edx = t13;
        t14 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x70u));
        if ((t14 & 0x80u) == 0u)
        {
            t195 = xi_ld32(pnx_sp0 + (-16));
            if (t195 == 3u)
            {
                if ((int32_t)xi_ld16(XI_PTR(unsigned char *, ebx + 0x118u)) > 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u));
                    ecx = xi_ld16(XI_PTR(unsigned char *, ebx + 0x118u));
                    eax = eax + 2u;
                    esi = ecx;
L_102bf353: ;
                    xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x164u)) + xi_ld8(XI_PTR(unsigned char *, eax - 2u))))));
                    xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x164u)) + xi_ld8(XI_PTR(unsigned char *, eax - 1u))))));
                    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax)) + xi_ld32(XI_PTR(unsigned char *, ebx + 0x164u))))));
                    if (esi != 1u)
                    {
                        eax = eax + 3u;
                        esi = esi - 1u;
                        goto L_102bf353;
                    }
                }
            }
        }
        else
        {
            ecx = xi_ld32(pnx_sp0 + (-64));
            t15 = xi_ld32(pnx_sp0 + (-16));
            if (t15 != 3u)
            {
                t102 = xi_ld32(pnx_sp0 + (-44));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                t103 = (1u << (xi_ld8(XI_PTR(unsigned char *, ebx + 0x127u)) & 0x1fu)) - 1u;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t103));
                d104 = (double)(int64_t)cow_i64(t103, 0u);
                xi_stf64(pnx_sp0 + (-32), (double)(d104));
                xi_stf64(pnx_sp0 + (-24), (double)(1.0));
                xi_stf64(pnx_sp0 + (-12), (double)(1.0));
                if (xi_ld8(XI_PTR(unsigned char *, ebx + 0x130u)) == 1u)
                {
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0x127u));
                    loc_20_d = d104;
                    x0 = (double)(int64_t)cow_i64(t103, 0u);
                    d107 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x160u));
                    xi_stf64(pnx_sp0 + (-24), (double)(d107));
                    xi_stf64(pnx_sp0 + (-12), (double)(1.0));
                    loc_18_d = d107;
                    loc_c_d = 1.0;
                }
                else
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, ebx + 0x130u)) - 1u;
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0x127u));
                    loc_20_d = d104;
                    x0 = (double)(int64_t)cow_i64(t103, 0u);
                    if (eax == 1u) goto L_102bf111;
                    eax = eax - 1u;
                    if (eax != 1u)
                    {
                        loc_18_d = 1.0;
                        loc_c_d = 1.0;
                        goto L_102bf127;
                    }
                    eax = ebx + 0x134u;
L_102bf0f3: ;
                    d105 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) / (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
                    xi_stf64(pnx_sp0 + (-24), (double)(d105));
                    d106 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x160u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax))));
                    xi_stf64(pnx_sp0 + (-12), (double)(d106));
                    loc_18_d = d105;
                    loc_c_d = d106;
                }
L_102bf127: ;
                t108 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x140u));
                arg_0x4 = t108;
                d109 = xi_fr(pnx_fcw, 1.0 / x0);
                xi_stf64(pnx_sp0 + (-40), (double)(d109));
                xi_stf64(pnx_sp0 + (-68), (double)(loc_18_d));
                d110 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d109);
                xi_stf64(pnx_sp0 + (-76), (double)(d110));
                *out_eax = t108;
                *out_ecx = ecx;
                *out_edx = edx;
                t111 = free_CIpow_fragment_10312ce9(cow_dlo(d110), cow_dhi(d110), cow_dlo(loc_18_d), cow_dhi(loc_18_d), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
                t112 = (*out_ecx);
                t113 = (*out_edx);
                d114 = xi_fpop(pnx_st, pnx_top);
                eax = t111;
                ecx = t112;
                edx = t113;
                x0 = d114;
                *out_ecx = ecx;
                *out_edx = edx;
                d115 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-32))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                xi_fpush(pnx_st, pnx_top, d115);
                t116 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t117 = (*out_ecx);
                t118 = (*out_edx);
                eax = t116;
                ecx = t117;
                edx = t118;
                d119 = xi_ldf64(pnx_sp0 + (-12));
                xi_st16(XI_PTR(unsigned char *, ebx + 0x14au), (uint16_t)((uint16_t)eax));
                xi_stf64(pnx_sp0 + (-68), (double)(d119));
                t120 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x140u));
                arg_0x4 = t120;
                d121 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(pnx_sp0 + (-40)));
                xi_stf64(pnx_sp0 + (-76), (double)(d121));
                *out_eax = t120;
                *out_ecx = ecx;
                *out_edx = edx;
                t122 = free_CIpow_fragment_10312ce9(cow_dlo(d121), cow_dhi(d121), cow_dlo(d119), cow_dhi(d119), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
                t123 = (*out_ecx);
                t124 = (*out_edx);
                d125 = xi_fpop(pnx_st, pnx_top);
                eax = t122;
                ecx = t123;
                edx = t124;
                x0 = d125;
                *out_ecx = ecx;
                *out_edx = edx;
                d126 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-32))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                xi_fpush(pnx_st, pnx_top, d126);
                t127 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t128 = (*out_ecx);
                t129 = (*out_edx);
                eax = t127;
                ecx = t128;
                edx = t129;
                t130 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13au));
                xi_st16(XI_PTR(unsigned char *, ebx + 0x140u), (uint16_t)((uint16_t)eax));
                if ((uint16_t)t130 != xi_ld16(XI_PTR(unsigned char *, ebx + 0x13cu)))
                {
                    ecx = (ecx & 0xffff0000u) | t130;
                    goto L_102bf1f0;
                }
                ecx = (ecx & 0xffff0000u) | t130;
                if ((uint16_t)ecx != xi_ld16(XI_PTR(unsigned char *, ebx + 0x13eu)))
                {
                    edx = ebx + 0x13eu;
                    goto L_102bf1f0;
                }
                edx = ebx + 0x13eu;
                if ((uint16_t)ecx != (uint16_t)eax) goto L_102bf1f0;
                t131 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x14au));
                xi_st16(XI_PTR(unsigned char *, edx), (uint16_t)((uint16_t)eax));
                xi_st16(XI_PTR(unsigned char *, ebx + 0x148u), (uint16_t)((uint16_t)t131));
                xi_st16(XI_PTR(unsigned char *, ebx + 0x146u), (uint16_t)((uint16_t)t131));
                xi_st16(XI_PTR(unsigned char *, ebx + 0x144u), (uint16_t)((uint16_t)t131));
                xi_st16(XI_PTR(unsigned char *, ebx + 0x13cu), (uint16_t)((uint16_t)eax));
                xi_st16(XI_PTR(unsigned char *, ebx + 0x13au), (uint16_t)((uint16_t)eax));
            }
            else
            {
                t16 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
                t17 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x118u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
                if (xi_ld8(XI_PTR(unsigned char *, ebx + 0x130u)) != 2u)
                {
                    eax = (t17 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0x130u));
                    loc_24 = t16;
                    loc_14 = t17;
                    if ((uint8_t)eax == 1u)
                    {
                        eax = (uint8_t)eax - 1u;
                        goto L_102bedb9;
                    }
                    eax = (uint8_t)eax - 1u;
                    if (eax == 1u) goto L_102bed98;
                    eax = eax - 1u;
                    if (eax == 1u) goto L_102bed90;
                    eax = eax - 1u;
                    x0 = 1.0;
L_102bedbf: ;
                    xi_stf64(pnx_sp0 + (-48), (double)(x0));
                    loc_30_d = x0;
                    x0 = 1.0;
L_102bedc4: ;
                    xi_stf64(pnx_sp0 + (-32), (double)(x0));
                    d27 = xi_fr(pnx_fcw, x0 - xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
                    xi_stf64(pnx_sp0 + (-68), (double)(d27));
                    *out_eax = eax;
                    *out_edx = edx;
                    t28 = pnx_gcall_at((pnx_sp0_src - 0x38u), 0x1031731cu, 0x2u, 0u, ecx, 0u, 3u, cow_dlo(d27), cow_dhi(d27), xi_ld32(pnx_sp0 + (-60)));
                    t29 = (*out_edx);
                    d30 = xi_fpop(pnx_st, pnx_top);
                    eax = t28;
                    edx = t29;
                    x0 = d30;
                    if (!(x0 < xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u))))
                    {
                        ecx = xi_ld32(pnx_sp0 + (-64));
                        t33 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13au));
                        d34 = xi_ldf64(pnx_sp0 + (-32));
                        arg_0x4 = t33;
                        xi_stf64(pnx_sp0 + (-68), (double)(d34));
                        d35 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
                        xi_stf64(pnx_sp0 + (-76), (double)(d35));
                        *out_eax = t33;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t36 = free_CIpow_fragment_10312ce9(cow_dlo(d35), cow_dhi(d35), cow_dlo(d34), cow_dhi(d34), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
                        t37 = (*out_ecx);
                        t38 = (*out_edx);
                        d39 = xi_fpop(pnx_st, pnx_top);
                        eax = t36;
                        ecx = t37;
                        edx = t38;
                        x0 = d39;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dc8u))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                        xi_fpush(pnx_st, pnx_top, d40);
                        t41 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                        t42 = (*out_ecx);
                        t43 = (*out_edx);
                        eax = t41;
                        ecx = t42;
                        edx = t43;
                        d44 = xi_ldf64(pnx_sp0 + (-32));
                        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)eax) << 0);
                        xi_stf64(pnx_sp0 + (-68), (double)(d44));
                        t45 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13cu));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t45));
                        d46 = xi_fr(pnx_fcw, (double)(int32_t)t45 * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
                        xi_stf64(pnx_sp0 + (-76), (double)(d46));
                        *out_eax = t45;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t47 = free_CIpow_fragment_10312ce9(cow_dlo(d46), cow_dhi(d46), cow_dlo(d44), cow_dhi(d44), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
                        t48 = (*out_ecx);
                        t49 = (*out_edx);
                        d50 = xi_fpop(pnx_st, pnx_top);
                        eax = t47;
                        ecx = t48;
                        edx = t49;
                        x0 = d50;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dc8u))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                        xi_fpush(pnx_st, pnx_top, d51);
                        t52 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                        t53 = (*out_ecx);
                        t54 = (*out_edx);
                        eax = t52;
                        ecx = t53;
                        edx = t54;
                        d55 = xi_ldf64(pnx_sp0 + (-32));
                        arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)eax) << 8);
                        xi_stf64(pnx_sp0 + (-68), (double)(d55));
                        t56 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13eu));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t56));
                        d57 = xi_fr(pnx_fcw, (double)(int32_t)t56 * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
                        xi_stf64(pnx_sp0 + (-76), (double)(d57));
                        *out_eax = t56;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t58 = free_CIpow_fragment_10312ce9(cow_dlo(d57), cow_dhi(d57), cow_dlo(d55), cow_dhi(d55), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
                        t59 = (*out_ecx);
                        t60 = (*out_edx);
                        d61 = xi_fpop(pnx_st, pnx_top);
                        eax = t58;
                        ecx = t59;
                        edx = t60;
                        x0 = d61;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dc8u))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                        xi_fpush(pnx_st, pnx_top, d62);
                        t63 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                        t64 = (*out_ecx);
                        t65 = (*out_edx);
                        eax = t63;
                        ecx = t64;
                        edx = t65;
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)), (*pnx_top), 0u, 0u);
                        ecx = xi_ld32(pnx_sp0 + (-64));
                        t31 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x13au));
                        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t31) << 0);
                        t32 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x13cu));
                        arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)t32) << 8);
                        eax = ((eax | t31 | t32) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0x13eu));
                    }
                    d66 = xi_ldf64(pnx_sp0 + (-48));
                    arg_0x4 = (arg_0x4 & ~(0xffu << 16)) | ((uint32_t)(uint8_t)((uint8_t)eax) << 16);
                    xi_stf64(pnx_sp0 + (-68), (double)(d66));
                    t67 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13au));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t67));
                    d68 = xi_fr(pnx_fcw, (double)(int32_t)t67 * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
                    xi_stf64(pnx_sp0 + (-76), (double)(d68));
                    *out_eax = t67;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t69 = free_CIpow_fragment_10312ce9(cow_dlo(d68), cow_dhi(d68), cow_dlo(d66), cow_dhi(d66), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
                    t70 = (*out_ecx);
                    t71 = (*out_edx);
                    d72 = xi_fpop(pnx_st, pnx_top);
                    eax = t69;
                    ecx = t70;
                    edx = t71;
                    x0 = d72;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dc8u))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                    xi_fpush(pnx_st, pnx_top, d73);
                    t74 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t75 = (*out_ecx);
                    t76 = (*out_edx);
                    eax = t74;
                    ecx = t75;
                    edx = t76;
                    d77 = xi_ldf64(pnx_sp0 + (-48));
                    xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)eax));
                    xi_stf64(pnx_sp0 + (-68), (double)(d77));
                    t78 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13cu));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t78));
                    d79 = xi_fr(pnx_fcw, (double)(int32_t)t78 * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
                    xi_stf64(pnx_sp0 + (-76), (double)(d79));
                    *out_eax = t78;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t80 = free_CIpow_fragment_10312ce9(cow_dlo(d79), cow_dhi(d79), cow_dlo(d77), cow_dhi(d77), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
                    t81 = (*out_ecx);
                    t82 = (*out_edx);
                    d83 = xi_fpop(pnx_st, pnx_top);
                    eax = t80;
                    ecx = t81;
                    edx = t82;
                    x0 = d83;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dc8u))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                    xi_fpush(pnx_st, pnx_top, d84);
                    t85 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t86 = (*out_ecx);
                    t87 = (*out_edx);
                    eax = t85;
                    ecx = t86;
                    edx = t87;
                    d88 = xi_ldf64(pnx_sp0 + (-48));
                    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)eax));
                    xi_stf64(pnx_sp0 + (-68), (double)(d88));
                    t89 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13eu));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t89));
                    d90 = xi_fr(pnx_fcw, (double)(int32_t)t89 * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
                    xi_stf64(pnx_sp0 + (-76), (double)(d90));
                    *out_eax = t89;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t91 = free_CIpow_fragment_10312ce9(cow_dlo(d90), cow_dhi(d90), cow_dlo(d88), cow_dhi(d88), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
                    t92 = (*out_ecx);
                    t93 = (*out_edx);
                    d94 = xi_fpop(pnx_st, pnx_top);
                    eax = t91;
                    ecx = t92;
                    edx = t93;
                    x0 = d94;
                    d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dc8u))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                    xi_fpush(pnx_st, pnx_top, d95);
                    t96 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    eax = t96;
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
                    loc_24 = t16;
                    loc_14 = t17;
                    t18 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x164u));
                    t19 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, ebx + 0x13au)) + xi_ld32(XI_PTR(unsigned char *, ebx + 0x164u))));
                    t20 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13au));
                    t21 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13cu));
                    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t19) << 0);
                    arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)(xi_ld8(XI_PTR(unsigned char *, t18 + t21))) << 8);
                    t22 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13eu));
                    arg_0x4 = (arg_0x4 & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(xi_ld8(XI_PTR(unsigned char *, t18 + t22))) << 16);
                    t23 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x16cu));
                    t24 = xi_ld8(XI_PTR(unsigned char *, t20 + xi_ld32(XI_PTR(unsigned char *, ebx + 0x16cu))));
                    xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)t24));
                    t25 = xi_ld8(XI_PTR(unsigned char *, t22 + t23));
                    xi_st8(pnx_sp0 + (-7), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t21 + t23))));
                    eax = (t23 & 0xffffff00u) | t25;
                }
                xi_st8(pnx_sp0 + (-6), (uint8_t)((uint8_t)eax));
                if ((int32_t)loc_14 > 0)
                {
                    ecx = loc_24 + 2u;
                    edx = 0u;
L_102bef67: ;
                    if ((int32_t)edx >= (int32_t)xi_ld16(XI_PTR(unsigned char *, ebx + 0x11au))) goto L_102bf07a;
                    if (xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)))) == 0xffu) goto L_102bf07a;
                    eax = (xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u))));
                    if ((uint8_t)eax != 0u) goto L_102bef99;
                    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
                    edi = ecx - 2u;
                    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi))));
                    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi))));
L_102bf0a8: ;
                    if ((int32_t)(edx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-20)))
                    {
                        ecx = ecx + 3u;
                        edx = edx + 1u;
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        goto L_102bef67;
                    }
                }
            }
        }
    }
L_102bf4a9: ;
    t211 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x70u));
    if ((t211 & 8u) != 0u)
    {
        t212 = xi_ld32(pnx_sp0 + (-16));
        if (t212 == 3u)
        {
            xi_st32(pnx_sp0 + (-64), (uint32_t)(8u));
            t213 = 8u - xi_ld8(XI_PTR(unsigned char *, ebx + 0x17du));
            t214 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x17eu));
            t215 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x17cu));
            arg_0x4 = t213;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(8u - t214));
            if ((int32_t)(8u - t215) < 0)
            {
                eax = t213;
                ecx = 8u - t214;
                loc_14 = 8u - t214;
                goto L_102bf4ef;
            }
            eax = t213;
            ecx = 8u - t214;
            edx = 8u - t215;
            loc_14 = 8u - t214;
            if ((int32_t)edx <= 8) goto L_102bf4f1;
L_102bf4ef: ;
            edx = 0u;
L_102bf4f1: ;
            if ((int32_t)eax < 0) goto L_102bf4f9;
            if ((int32_t)eax <= 8) goto L_102bf4fd;
L_102bf4f9: ;
            t216 = arg_0x4;
            arg_0x4 = 0u;
L_102bf4fd: ;
            if ((int32_t)ecx < 0) goto L_102bf505;
            if ((int32_t)ecx <= 8) goto L_102bf509;
L_102bf505: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            loc_14 = 0u;
L_102bf509: ;
            if (xi_ld16(XI_PTR(unsigned char *, ebx + 0x118u)) != 0u)
            {
                ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx + 0x118u));
                eax = 0u;
                edi = (uint16_t)ecx;
                cf = 0u;
                pf = PARITY(0u);
                zf = 1u;
                sf = 0u;
                of = 0u;
L_102bf51a: ;
                t217 = (edx & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u)))) : 0u;
                if ((edx & 0x1fu) != 0u) xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u))), (uint8_t)((uint8_t)((edx & 0x1fu) != 0u ? (uint8_t)t217 >> (edx & 0x1fu) : (uint8_t)t217)));
                t218 = ((uint8_t)arg_0x4 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u)) + 1u)) : 0u;
                if (((uint8_t)arg_0x4 & 0x1fu) != 0u) xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u)) + 1u), (uint8_t)((uint8_t)(((uint8_t)arg_0x4 & 0x1fu) != 0u ? (uint8_t)t218 >> ((uint8_t)arg_0x4 & 0x1fu) : (uint8_t)t218)));
                t219 = (xi_ld8(pnx_sp0 + (-20)) & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u)) + 2u)) : 0u;
                if ((xi_ld8(pnx_sp0 + (-20)) & 0x1fu) != 0u) xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u)) + 2u), (uint8_t)((uint8_t)((xi_ld8(pnx_sp0 + (-20)) & 0x1fu) != 0u ? (uint8_t)t219 >> (xi_ld8(pnx_sp0 + (-20)) & 0x1fu) : (uint8_t)t219)));
                if (edi != 1u)
                {
                    cf = (xi_ld8(pnx_sp0 + (-20)) & 0x1fu) != 0u ? t219 >> (xi_ld8(pnx_sp0 + (-20)) & 0x1fu) - 1u & 1u : eax + 3u < eax;
                    eax = eax + 3u;
                    pf = PARITY((uint8_t)(edi - 1u));
                    zf = edi == 1u;
                    sf = (int32_t)(edi - 1u) < 0;
                    of = edi == 0x80000000u;
                    edi = edi - 1u;
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    goto L_102bf51a;
                }
            }
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102bec00: ;
    eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0x140u)) * 0x11u);
    ecx = ebx + 0x140u;
L_102bec2c: ;
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)((uint16_t)eax));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_102bec2f;
L_102bec0f: ;
    eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0x140u)) * 0x55u);
    ecx = ebx + 0x140u;
    goto L_102bec2c;
L_102bec1e: ;
    eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0x140u)) * 0xffu);
    ecx = ebx + 0x140u;
    goto L_102bec2c;
L_102bec3f: ;
    if (edx != 3u)
    {
        ecx = self;
        loc_4 = in_ebp;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
        goto L_102bec79;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u));
    t3 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x138u));
    t4 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x114u)) + xi_ld8(XI_PTR(unsigned char *, ebx + 0x138u)) * 3u));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x13au), (uint16_t)((uint16_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, t2 + t3 * 3u + 1u));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x13cu), (uint16_t)((uint16_t)t5));
    eax = (t2 + t3 * 3u & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, t2 + t3 * 3u + 2u));
    ecx = ((t2 | t4) & 0xffff0000u) | t5;
    goto L_102bec72;
L_102bed90: ;
    eax = ebx + 0x134u;
L_102bed9e: ;
    d26 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) / (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
    xi_stf64(pnx_sp0 + (-48), (double)(d26));
    loc_30_d = d26;
    x0 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x160u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax))));
    goto L_102bedc4;
L_102bed98: ;
    eax = ebx + 0x15cu;
    goto L_102bed9e;
L_102bedb9: ;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x160u));
    goto L_102bedbf;
L_102bef99: ;
    t97 = (uint16_t)((0xffu - ((eax & 0xffff0000u) | (uint8_t)eax)) * ((eax & 0xffff0000u) | xi_ld8(pnx_sp0 + (-8))) + ((xi_ld8(XI_PTR(unsigned char *, ecx - 2u)) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x16cu)) + xi_ld8(XI_PTR(unsigned char *, ecx - 2u))))) * ((eax & 0xffff0000u) | (uint8_t)eax) + 0x80u);
    t98 = xi_ld8(XI_PTR(unsigned char *, ecx - 1u));
    xi_st8(XI_PTR(unsigned char *, ecx - 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x168u)) + (uint8_t)(uint32_t)((int32_t)(t97 + (t97 >> 8u)) >> 8u)))));
    t99 = ((t98 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, t98 + xi_ld32(XI_PTR(unsigned char *, ebx + 0x16cu))))) * ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u))))) + (0xffu - ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)))))) * ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)) & 0xffff0000u) | xi_ld8(pnx_sp0 + (-7))) + 0x80u;
    t100 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x168u)) + (uint8_t)(uint32_t)((int32_t)((uint16_t)t99 + ((uint16_t)t99 >> 8u)) >> 8u)))));
    t101 = ((t100 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, t100 + xi_ld32(XI_PTR(unsigned char *, ebx + 0x16cu))))) * ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u))))) + (0xffu - ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)))))) * ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x188u)) & 0xffff0000u) | xi_ld8(pnx_sp0 + (-6))) + 0x80u;
    eax = (uint8_t)(uint32_t)((int32_t)((uint16_t)t101 + ((uint16_t)t101 >> 8u)) >> 8u);
    esi = xi_ld32(XI_PTR(unsigned char *, ebx + 0x168u));
L_102bf0a3: ;
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + esi))));
    goto L_102bf0a8;
L_102bf07a: ;
    xi_st8(XI_PTR(unsigned char *, ecx - 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x164u)) + xi_ld8(XI_PTR(unsigned char *, ecx - 2u))))));
    xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x164u)) + xi_ld8(XI_PTR(unsigned char *, ecx - 1u))))));
    eax = xi_ld8(XI_PTR(unsigned char *, ecx));
    esi = xi_ld32(XI_PTR(unsigned char *, ebx + 0x164u));
    goto L_102bf0a3;
L_102bf111: ;
    eax = ebx + 0x15cu;
    goto L_102bf0f3;
L_102bf1f0: ;
    d132 = xi_ldf64(pnx_sp0 + (-24));
    xi_stf64(pnx_sp0 + (-68), (double)(d132));
    arg_0x4 = (uint16_t)ecx;
    d133 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(pnx_sp0 + (-40)));
    xi_stf64(pnx_sp0 + (-76), (double)(d133));
    *out_eax = (uint16_t)ecx;
    *out_ecx = ecx;
    *out_edx = edx;
    t134 = free_CIpow_fragment_10312ce9(cow_dlo(d133), cow_dhi(d133), cow_dlo(d132), cow_dhi(d132), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
    t135 = (*out_ecx);
    t136 = (*out_edx);
    d137 = xi_fpop(pnx_st, pnx_top);
    eax = t134;
    ecx = t135;
    edx = t136;
    x0 = d137;
    *out_ecx = ecx;
    *out_edx = edx;
    d138 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-32))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
    xi_fpush(pnx_st, pnx_top, d138);
    t139 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t140 = (*out_ecx);
    t141 = (*out_edx);
    eax = t139;
    ecx = t140;
    edx = t141;
    d142 = xi_ldf64(pnx_sp0 + (-24));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x144u), (uint16_t)((uint16_t)eax));
    xi_stf64(pnx_sp0 + (-68), (double)(d142));
    t143 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13cu));
    arg_0x4 = t143;
    d144 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(pnx_sp0 + (-40)));
    xi_stf64(pnx_sp0 + (-76), (double)(d144));
    *out_eax = t143;
    *out_ecx = ecx;
    *out_edx = edx;
    t145 = free_CIpow_fragment_10312ce9(cow_dlo(d144), cow_dhi(d144), cow_dlo(d142), cow_dhi(d142), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
    t146 = (*out_ecx);
    t147 = (*out_edx);
    d148 = xi_fpop(pnx_st, pnx_top);
    eax = t145;
    ecx = t146;
    edx = t147;
    x0 = d148;
    *out_ecx = ecx;
    *out_edx = edx;
    d149 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-32))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
    xi_fpush(pnx_st, pnx_top, d149);
    t150 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t151 = (*out_ecx);
    t152 = (*out_edx);
    eax = t150;
    ecx = t151;
    edx = t152;
    d153 = xi_ldf64(pnx_sp0 + (-24));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x146u), (uint16_t)((uint16_t)eax));
    xi_stf64(pnx_sp0 + (-68), (double)(d153));
    t154 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13eu));
    arg_0x4 = t154;
    d155 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(pnx_sp0 + (-40)));
    xi_stf64(pnx_sp0 + (-76), (double)(d155));
    *out_eax = t154;
    *out_ecx = ecx;
    *out_edx = edx;
    t156 = free_CIpow_fragment_10312ce9(cow_dlo(d155), cow_dhi(d155), cow_dlo(d153), cow_dhi(d153), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
    t157 = (*out_ecx);
    t158 = (*out_edx);
    d159 = xi_fpop(pnx_st, pnx_top);
    eax = t156;
    ecx = t157;
    edx = t158;
    x0 = d159;
    *out_ecx = ecx;
    *out_edx = edx;
    d160 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-32))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
    xi_fpush(pnx_st, pnx_top, d160);
    t161 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t162 = (*out_ecx);
    t163 = (*out_edx);
    eax = t161;
    ecx = t162;
    edx = t163;
    d164 = xi_ldf64(pnx_sp0 + (-12));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x148u), (uint16_t)((uint16_t)eax));
    xi_stf64(pnx_sp0 + (-68), (double)(d164));
    t165 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13au));
    arg_0x4 = t165;
    d166 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(pnx_sp0 + (-40)));
    xi_stf64(pnx_sp0 + (-76), (double)(d166));
    *out_eax = t165;
    *out_ecx = ecx;
    *out_edx = edx;
    t167 = free_CIpow_fragment_10312ce9(cow_dlo(d166), cow_dhi(d166), cow_dlo(d164), cow_dhi(d164), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
    t168 = (*out_ecx);
    t169 = (*out_edx);
    d170 = xi_fpop(pnx_st, pnx_top);
    eax = t167;
    ecx = t168;
    edx = t169;
    x0 = d170;
    *out_ecx = ecx;
    *out_edx = edx;
    d171 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-32))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
    xi_fpush(pnx_st, pnx_top, d171);
    t172 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t173 = (*out_ecx);
    t174 = (*out_edx);
    eax = t172;
    ecx = t173;
    edx = t174;
    d175 = xi_ldf64(pnx_sp0 + (-12));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x13au), (uint16_t)((uint16_t)eax));
    xi_stf64(pnx_sp0 + (-68), (double)(d175));
    t176 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13cu));
    arg_0x4 = t176;
    d177 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(pnx_sp0 + (-40)));
    xi_stf64(pnx_sp0 + (-76), (double)(d177));
    *out_eax = t176;
    *out_ecx = ecx;
    *out_edx = edx;
    t178 = free_CIpow_fragment_10312ce9(cow_dlo(d177), cow_dhi(d177), cow_dlo(d175), cow_dhi(d175), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
    t179 = (*out_ecx);
    t180 = (*out_edx);
    d181 = xi_fpop(pnx_st, pnx_top);
    eax = t178;
    ecx = t179;
    edx = t180;
    x0 = d181;
    *out_ecx = ecx;
    *out_edx = edx;
    d182 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-32))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
    xi_fpush(pnx_st, pnx_top, d182);
    t183 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t184 = (*out_ecx);
    t185 = (*out_edx);
    eax = t183;
    ecx = t184;
    edx = t185;
    d186 = xi_ldf64(pnx_sp0 + (-12));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x13cu), (uint16_t)((uint16_t)eax));
    xi_stf64(pnx_sp0 + (-68), (double)(d186));
    t187 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x13eu));
    arg_0x4 = t187;
    d188 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(pnx_sp0 + (-40)));
    xi_stf64(pnx_sp0 + (-76), (double)(d188));
    *out_eax = t187;
    *out_ecx = ecx;
    *out_edx = edx;
    t189 = free_CIpow_fragment_10312ce9(cow_dlo(d188), cow_dhi(d188), cow_dlo(d186), cow_dhi(d186), (*out_ecx), (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_edx, pnx_st, pnx_top);
    t190 = (*out_ecx);
    t191 = (*out_edx);
    d192 = xi_fpop(pnx_st, pnx_top);
    eax = t189;
    ecx = t190;
    edx = t191;
    x0 = d192;
    d193 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-32))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
    xi_fpush(pnx_st, pnx_top, d193);
    t194 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t194;
    xi_st16(XI_PTR(unsigned char *, ebx + 0x13eu), (uint16_t)((uint16_t)eax));
    goto L_102bf4a9;
    return;
}
